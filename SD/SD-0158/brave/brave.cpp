#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=5e5+10;
const LL inf=-1e18;
struct Node
{
	int l,r;
	LL maxn;
	LL add;
}t[N<<2];
struct Query
{
	int b,y;
	LL r;
	int id;
}Q[N];
int n,q;
int a[N],x[N];
LL s[N];
LL ans[N];
int ls(int u){return u<<1;}
int rs(int u){return u<<1|1;}
bool cmp(Query aa,Query bb)
{
	return aa.y<bb.y;
}
void pushup(int u)
{
	int L=ls(u),R=rs(u);
	t[u].maxn=max(t[L].maxn,t[R].maxn);
}
void pushdown(int u)
{
	int L=ls(u),R=rs(u);
	t[L].maxn+=t[u].add;
	t[R].maxn+=t[u].add;
	t[L].add+=t[u].add;
	t[R].add+=t[u].add;
	t[u].add=0;
}
void build(int u,int l,int r)
{
	t[u]={l,r,-inf,0};
	if(l==r)
	{
		t[u].maxn=a[l]-s[l-1];
		return;
	}
	int mid=(l+r)>>1;
	build(ls(u),l,mid);
	build(rs(u),mid+1,r);
	pushup(u);
}
void modify(int u,int wl,int wr,int k)
{
	int l=t[u].l,r=t[u].r;
	if(wl<=l && r<=wr)
	{
		t[u].maxn+=k;
		t[u].add+=k;
		return;
	}
	pushdown(u);
	int mid=(l+r)>>1;
	if(mid>=wl)modify(ls(u),wl,wr,k);
	if(mid+1<=wr)modify(rs(u),wl,wr,k);
	pushup(u);
}
int queryr(int u,int wl,int wr,LL k)
{
	if(wl>wr)return n+1;
	int l=t[u].l,r=t[u].r;
	if(t[u].maxn<=k)return n+1;
	if(l==r)return l;
	pushdown(u);
	int mid=(l+r)>>1;
	if(wl<=l && r<=wr)
	{
		if(t[ls(u)].maxn>k)
			return queryr(ls(u),wl,wr,k);
		else 
			return queryr(rs(u),wl,wr,k);
	}
	int res=n+1;
	if(mid>=wl)
		res=queryr(ls(u),wl,wr,k);
	if(res==n+1 && mid+1<=wr)
		res=queryr(rs(u),wl,wr,k);
	return res;
}
int queryl(int u,int wl,int wr,LL k)
{
	if(wl>wr)return 0;
	int l=t[u].l,r=t[u].r;
	if(t[u].maxn<=k)return 0;
	if(l==r)return l;
	pushdown(u);
	int mid=(l+r)>>1;
	if(wl<=l && r<=wr)
	{
		if(t[rs(u)].maxn>k)
			return queryl(rs(u),wl,wr,k);
		else 
			return queryl(ls(u),wl,wr,k);
	}
	int res=0;
	if(mid+1<=wr)
		res=queryl(rs(u),wl,wr,k);
	if(res==0 && mid>=wl)
		res=queryl(ls(u),wl,wr,k);
	return res;
}
int lfind(int pos)
{
	int l=1,r=n;
	while(l<r)
	{
		int mid=(l+r+1)>>1;
		if(x[mid]<=pos)l=mid;
		else r=mid-1;
	}
	return l;
}
int rfind(int pos)
{
	int l=1,r=n;
	while(l<r)
	{
		int mid=(l+r)>>1;
		if(x[mid]>=pos)r=mid;
		else l=mid+1;
	}
	return l;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	scanf("%d %d",&C,&T);
	while(T--)
	{
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;++i)
			scanf("%d",&a[i]);
		for(int i=1;i<=n;++i)
			scanf("%d",&x[i]);
		for(int i=1;i<=n;++i)
			s[i]=s[i-1]+a[i];
		build(1,1,n);
		int pos=1;
		for(int i=1;i<=q;++i)
		{
			int b,y;
			LL r;
			scanf("%d %d %lld",&b,&y,&r);
			Q[i]={b,y,r,i};
		}
		sort(Q+1,Q+q+1,cmp);
		for(int i=1;i<=q;++i)
		{
			int b=Q[i].b,y=Q[i].y;
			LL r=Q[i].r;
			if(y>x[n])
			while(pos<=n && b>x[pos])
			{
				modify(1,pos,n,x[pos]);
				modify(1,1,pos,-x[pos]);
				pos++;
			}
			LL res=b,sum=0;
			int L=pos-1,R=pos,k;
			bool flag=0;
			while(sum<=r)
			{
				if(R==n+1)
				{
					ans[Q[i].id]=res;
					break;
				}
				k=queryr(1,R,n,res);
				if(k==n+1)
				{
					LL way=x[n]-y;
					if(sum+way<=r)
					{
						res+=s[n]-s[R-1];
						ans[Q[i].id]=res;
						break;
					}
					else
					{
						way=r-sum;
						k=lfind(y+way);
						res+=s[k]-s[R-1];
						ans[Q[i].id]=res;
						break;
					}
				}
				else if(k==R)
				{
					if(flag)
					{
						ans[Q[i].id]=res;
						break;
					}
					flag=1;
				}
				else
				{
					LL way=x[k]-y;
					if(sum+way<=r)
					{
						res+=s[k]-s[R-1];
						sum+=way;
						R=k;
						y=x[k];
					}
					else
					{
						way=r-sum;
						k=lfind(y+way);
						res+=s[k]-s[R-1];
						ans[Q[i].id]=res;
						break;
					}
				}
				if(L==0)
				{
					ans[Q[i].id]=res;
					break;
				}
				k=queryl(1,1,L,res);
				if(k==0)
				{
					LL way=y-x[1];
					if(sum+way<=r)
					{
						res+=s[L];
						ans[Q[i].id]=res;
						break;
					}
					else
					{
						way=r-sum;
						k=rfind(y-way);
						res+=s[L]-s[k-1];
						ans[Q[i].id]=res;
						break;
					}
				}
				else if(k==L)
				{
					if(flag)
					{
						ans[Q[i].id]=res;
						break;
					}
					flag=1;
				}
				else
				{
					LL way=y-x[k];
					if(sum+way<=r)
					{
						res+=s[L]-s[k];
						sum+=way;
						L=k;
						y=x[k];
					}
					else
					{
						way=r-sum;
						k=rfind(y+way);
						res+=s[L]-s[k-1];
						ans[Q[i].id]=res;
						break;
					}
				}
			}
		}
		for(int i=1;i<=q;++i)cout<<ans[i]<<' ';
		cout<<"\n";
	}
	return 0;
}
