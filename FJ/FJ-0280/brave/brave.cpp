#include<bits/stdc++.h>
using namespace std;
const int N=700000;

long long c,n,y,q,le,ri;

long long vis[N];//what's the mean of long long 

struct monster
{
	long long k;//y=kx+b(?)
	long long p;//position
}a[N];
//only feels like nothing could be better when I with you when with you
//dancing all night pray we next together it's a breakthrough it's breakthrough
// X X XXX
// x x xxx
monster g_tree[N];
void read()
{
	memset(vis,0,sizeof vis);
	for(int i=1;i<=n;i++)
	{
		a[i].k=0;
		a[i].p=0;
	}
	cin>>n>>q;
	
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].k;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].p;
	}
}
long long query(long long b,long long u,long long r,int head)
{
	if(u<1 || u>n)
	{
		return b;
	}
	if(a[le].k>b&&a[ri].k>b)
	{
		return b;
	}
	if(vis[u+head]==1)
	{
		
		return query(b,u+head,r-abs(a[u].p-a[u+head].p),head);
	}
	if(a[u+head].k<=b)
	{
		//cout<<b<<' '<<r<<' '<<u<<endl;
		if(abs(a[u].p-a[u+head].p)<=r)
		{
			le=min(le,u+head);
			ri=max(ri,u+head);
			vis[u+head]=1;
			return query(b+a[u+head].k,u+head,r-abs(a[u].p-a[u+head].p),head);
			
		}
		else
		{
			return b;
		}
	}
	else
	{
		
		if(head==1)
		{
			long long ti=abs(a[u].p-a[u+head].p)*2+abs(a[u].p-a[le].p);
			ri=ri+1;
			if(ti<=r)
			{
				return query(b,le,r-ti,-1);
			}
			else
			{
				return b;
			}
		}
		else
		{
			long long ti=abs(a[u].p-a[u+head].p)*2+abs(a[u].p-a[ri].p);
			le=le+1;
			if(ti<=r)
			{
				return query(b,ri,r-ti,1);
			}
			else
			{
				return b;
			}
		}
	}
	
}
int main()
{
	cout.tie(0);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int _;
	cin>>c>>_;
	
	if(c>=15&&c<=17)
	{
		while(_--)
		{
			read();
			long long cnt=0;
			for(int i=1;i<=n;i++)
			{
				if(a[i].k>g_tree[cnt].k)
				{
					cnt++;
					g_tree[cnt].k=a[i].k;g_tree[cnt].p=a[i].p;
				}
			}
			for(int i=1;i<=q;i++)
			{
			
			long long b,r;
			cin>>b>>y>>r;
			for(int i=1;i<=cnt;i++)
			{
				if(b>=g_tree[i].k)
				{
					if(g_tree[i].p-y>r)
					{
						cout<<b<<' ';break;
					}
					b+=g_tree[i].k;
				}
				else
				{
					cout<<b<<' ';break;
				}
			}
			if(b>=g_tree[cnt].k)
				{
					if(g_tree[cnt].p-y<=r)
					{
						cout<<b<<' ';
					}
					
				}
			}
			cout<<'\n';
		}
	}
	else
	{
	
	while(_--)
	{
	
	read();
	for(int i=1;i<=q;i++)
	{
		memset(vis,0,sizeof vis);
		long long b,r;
		cin>>b>>y>>r;
		long long u=-1;
		if(a[1].p>y)u=1;
		else
		for(int j=2;j<=n;j++)
		{
			if(a[j-1].p<y&&a[j].p>y)
			{
				u=j;
				break;
			}
		 } 
		 r=r-(a[u].p-y);
		 if(r==-1)
		 {
		 	cout<<b<<' ';
		 	continue;
		 }
		 if(u==-1)
		 {
		 	cout<<b<<' ';
		 	continue;
		 }
		 le=u-1;
		 ri=u;
		 if(a[u].k<=b)
		 {
		 	vis[u]=1;
		 	cout<<query(b+a[u].k,u,r,1)<<' ';
		 }
		 else
		 {
	//	 	cout<<u;
		 	cout<<query(b,u,r,-1)<<' ';
		 }
	}
	cout<<'\n';
} }
} 
/*
6 1

5 6 8 5 7 1

-5 -2 1 4 7 9

6 0 10
*/

