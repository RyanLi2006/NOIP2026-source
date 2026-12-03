#include <iostream>
#include <stdio.h>
#include <cstring>
using namespace std;
#define N 500005
long long a[N],x[N];
struct egde
{
	int l,r;
	long long cb,sum;
}tree[N*4];
void pushup(int p)
{
	int cbl=tree[p<<1].cb,cbr=tree[(p<<1)+1].cb;
	tree[p].cb=(cbl>=cbr?cbl:max(cbr-cbl,cbl));
	tree[p].sum=tree[p<<1].sum+tree[(p<<1)+1].sum;
	if(p!=1) pushup(p>>1);
}
void clea(int p)
{
	tree[p].cb=0;
	tree[p].sum=0;
	pushup(p>>1);
}
void build(int p,int l,int r)
{
	tree[p]={l,r,a[l],a[l]};
	if(l==r) return;
	int m=l+r>>1;
	build(p<<1,l,m);
	build((p<<1)+1,m+1,r);
	pushup(p);
}
int query(int p,int y,int to)
{
	if(tree[p].l==tree[p].r)
	{
		return x[tree[p].l];
	}
	int m=tree[p].l+tree[p].r>>1;
	if(y>=x[m+1]) return query((p<<1)+1,y,to);
	else if(y<=x[m]) return query((p<<1),y,to);
	else 
	{
		if(to==0) return x[m];
		else return x[m+1];
	}
}
long long mb=0,mt=0;
int n,q;
void move(int p,int b,int y,int r,int to,int end)
{
	if(mt>r || p>n) return ;
	if(tree[p].l==tree[p].r)
	{
		if(tree[p].cb<=b)
		{
			mb+=tree[p].sum;
			clea(p);
		}
		else
		{
			if(to==1)
			{
				
				if(tree[p].l==1)
				{
					mt+=(r+1);
					return ;
				}
				int ny=query(1,y,0);
				move(p,mb,ny,r,0,end);
			}
			else
			{
				if(tree[p].r==n)
				{
					mt+=(r+1);
					return ;
				}
				int ny=query(1,y,1);
				move(p,mb,ny,r,1,end);
			}
		}
	}
	else if(to==1 && x[tree[p].l]==y)
	{
		if(tree[p].cb<=b && mt+x[tree[p].r]-x[tree[p].l]<=r)
		{
			mt+=tree[p].r-tree[p].l;
			mb+=tree[p].sum;
			clea(p);
			if(tree[p].r!=end && tree[p].l!=1) 
			{
				move(p<<1,mb,x[tree[p].r],r,0,1);
			}
			else
			{
				mt+=(r+1);
			}
		}
		else
		{
			move((p<<1),mb,y,r,to,end);
		}
	}
	else if(to==0 && x[tree[p].r]==y)
	{
		if(tree[p].cb<=b && mt+x[tree[p].r]-x[tree[p].l]<=r)
		{
			mt+=tree[p].r-tree[p].l;
			mb+=tree[p].sum;
			clea(p);
			if(tree[p].l!=end && tree[p].r!=n) 
			{
				move(p<<1,mb,x[tree[p].l],r,1,n);
			}
			else
			{
				mt+=(r+1);
			}
		}
		else
		{
			move((p<<1)+1,mb,y,r,to,end);
		}
	}
	int m=tree[p].l+tree[p].r>>1;
	if(y>=m+1) move((p<<1)+1,mb,y,r,to,end);
	if(y<=m) move(p<<1,mb,y,r,to,end);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		memset(tree,0,sizeof(tree));
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		} 
		for(int i=1;i<=q;i++)
		{
			mb=0;
			mt=0;
			build(1,1,n);
			int b,y,r;
			cin>>b>>y>>r;
			mb=b;
			int y0=y;
			if(y0>=n)
			{
				cout<<b<<" ";
				continue;
			}
			y=query(1,y,1);
			mt+=(y-y0);
			move(1,mb,y,r,1,n);
			cout<<mb<<" ";
		}
		cout<<endl;
	}
	return 0;
}
