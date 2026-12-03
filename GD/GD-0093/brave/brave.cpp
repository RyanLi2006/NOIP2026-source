#include<bits/stdc++.h>
#define int long long
#define LL p<<1
#define RR p<<1|1
using namespace std;
const int N=1e6+7;
int n,q;
int a[N],x[N];
struct
{
	int w,p,t,id;
}qs[N];
int sum[N];
int ans[N];
int b[N];
int Max[N<<2],Min[N<<2],lazy[N<<2];
inline void build(int p,int l,int r)
{
	lazy[p]=0;
	if(l==r)
	{
		Max[p]=b[l];
		Min[p]=b[l];
		return;
	}
	int mid=(l+r)>>1;
	build(LL,l,mid);
	build(RR,mid+1,r);
	Max[p]=max(Max[LL],Max[RR]);
	Min[p]=min(Min[LL],Min[RR]);
}
inline void push(int p,int x)
{
	lazy[p]+=x;
	Min[p]+=x;
	Max[p]+=x;
}
inline void pushdown(int p)
{
	int &x=lazy[p];
	if(!x)return;
	push(LL,x);
	push(RR,x);
	x=0;
}
inline void update(int p,int l,int r,int L,int R,int x)
{
	if(L>R)return;
	if(L<=l&&r<=R)
	{
		push(p,x);
		return;
	}
	pushdown(p);
	int mid=(l+r)>>1;
	if(mid>=L)update(LL,l,mid,L,R,x);
	if(mid<R)update(RR,mid+1,r,L,R,x);
	Max[p]=max(Max[LL],Max[RR]);
	Min[p]=min(Min[LL],Min[RR]);
}
inline int query1(int p,int l,int r,int L,int R,int x)
{
	if(Max[p]<=x)return n+1;
	if(l==r)return l;
	int mid=(l+r)>>1;
	pushdown(p);
	if(mid<L)return query1(RR,mid+1,r,L,R,x);
	int pos=query1(LL,l,mid,L,R,x);
	if(pos!=n+1)return pos;
	return query1(RR,mid+1,r,L,R,x);
}
inline int query2(int p,int l,int r,int L,int R,int x)
{
	if(Max[p]<=x)return 0;
	if(l==r)return l;
	int mid=(l+r)>>1;
	pushdown(p);
	if(mid>=R)return query2(LL,l,mid,L,R,x);
	int pos=query2(RR,mid+1,r,L,R,x);
	if(pos!=0)return pos;
	return query2(LL,l,mid,L,R,x);
}
inline int Findpos1(int p)
{
	return upper_bound(x,x+1+n+1,p)-x-1;
}
inline int Findpos2(int p)
{
	return lower_bound(x,x+1+n+1,p)-x;
}
inline void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
		cin>>x[i];
	a[0]=1e18,a[n+1]=1e18;
	x[0]=-1e16;
	x[n+1]=1e16;
	for(int i=1;i<=q;i++)
	{
		cin>>qs[i].w>>qs[i].p>>qs[i].t;
		ans[i]=qs[i].w;
		qs[i].id=i;
	}
	sort(qs+1,qs+1+q,[](const auto A,const auto B){
		return A.p<B.p; 
	});
	int ss=0;
	b[0]=1e18;
	for(int i=1;i<=n+1;i++)
	{
		b[i]=a[i]-ss;
		ss+=a[i];
	}
	build(1,0,n+1);
	for(int i=1,l=1;i<=n;i++)
	{
		int r=l;
		for(;r<=q&&qs[r].p<x[i];r++);
		for(int j=l;j<r;j++)
		{
			int p=qs[j].p;
			int w=qs[j].w;
			int t=qs[j].t;
			int pl=i-1,pr=i;
			int opt=1;
			int tot=0;
			while(1)
			{
				if(!t)break;
				int sr=sum[pr-1]-sum[i-1];
				int sl=sum[i-1]-sum[pl];
				if(opt==1)
				{
					int pos=query1(1,0,n+1,pr,n+1,w-sr);
					if(pos==pr)tot++;
					else tot=0;
					if(tot==2)break;
					int d=x[pos]-p;
					if(d>t)
					{
						int to=Findpos1(p+t);
						if(to>=pr)
							w+=sum[to]-sum[pr-1];
						break;
					}
					else
					{
						opt^=1;
						t-=d;
						p=x[pos];
						w+=sum[pos-1]-sum[pr-1];
						pr=pos;
					}
				}
				else
				{
					int pos=query2(1,0,n+1,0,pl,w-sl);
					if(pos==pl)tot++;
					else tot=0;
					if(tot==2)break;
					int d=p-x[pos];
					if(d>t)
					{
						int to=Findpos2(p-t);
						if(to<=pl)
							w+=sum[pl]-sum[to-1];
						break;
					}
					else
					{
						opt^=1;
						t-=d;
						p=x[pos];
						w+=sum[pl]-sum[pos];
						pl=pos;
					}
				}
			}
			ans[qs[j].id]=w;
		}
		update(1,0,n+1,0,i-1,-a[i]);
		update(1,0,n+1,i+1,n+1,a[i]);
		l=r;
	}
	for(int i=1;i<=q;i++)cout<<ans[i]<<" \n"[i==q];
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;cin>>T>>T;
	while(T--)solve(); 
}
