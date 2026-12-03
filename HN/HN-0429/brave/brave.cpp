#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],sum[N],sl[2*N],sr[2*N],maxnxt[2*N],maxpre[2*N],tot=1,x[N];
int b[N],y[N],tim[N];
void push_up(int x)
{
	maxnxt[x]=max(maxnxt[sl[x]],maxnxt[sr[x]]);
	maxpre[x]=max(maxpre[sl[x]],maxpre[sr[x]]);
}
void build(int x,int l,int r)
{
	if(l==r)
	{
		maxnxt[x]=a[l]-sum[l-1];
		maxpre[x]=a[l]+sum[l];
		return;
	}
	int mid=(l+r)/2;
	sl[x]=++tot,sr[x]=++tot;
	build(sl[x],l,mid),build(sr[x],mid+1,r);
	push_up(x);
}
int findnxt(int x,int l,int r,int pos,int val)
{
	if(pos>n)return n+1;
	if(val>=maxnxt[x])return n+1;
	if(l==r)return l;
	int mid=(l+r)/2;
	if(mid<pos)return findnxt(sr[x],mid+1,r,pos,val);
	else 
	{
		int ans=findnxt(sl[x],l,mid,pos,val);
		if(ans==n+1)return findnxt(sr[x],mid+1,r,pos,val);
		return ans;
	}
}
int findpre(int x,int l,int r,int pos,int val)
{
	if(!pos)return 0;
	if(val>=maxpre[x])return 0;
	if(l==r)return l;
	int mid=(l+r)/2;
	if(pos<=mid)return findpre(sl[x],l,mid,pos,val);
	else
	{
		int ans=findpre(sr[x],mid+1,r,pos,val);
		if(ans==0)return findpre(sl[x],l,mid,pos,val);
		return ans;
	}
}
void solve()
{
	tot=1;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	x[0]=-1e10;
	x[n+1]=1e10;
	build(1,1,n);
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=q;i++)
	{
		cin>>b[i]>>y[i]>>tim[i];
		int pos=lower_bound(x+1,x+n+1,y[i])-x;
		tim[i]-=x[pos]-y[i];
		int l=pos,r=pos-1;
		while(1)
		{
			int nxt=findnxt(1,1,n,r+1,b[i]-sum[r]);
			if(nxt==n+1||x[nxt]-x[l]>tim[i])
			{
				int pos=upper_bound(x+1,x+n+1,x[l]+tim[i])-x-1;
				b[i]+=sum[pos]-sum[r];
				break;
			}
			b[i]+=sum[nxt-1]-sum[r];
			tim[i]-=(x[nxt]-x[l]+x[nxt]-x[nxt-1]);
			if(tim[i]<0)break;
			r=nxt-1;
			int pre=findpre(1,1,n,l-1,b[i]+sum[l-1]);
			if(pre+1==l)break;
			if(pre==0||x[r]-x[pre]>tim[i])
			{
				int pos=lower_bound(x+1,x+n+1,x[r]-tim[i])-x;
				b[i]+=sum[l-1]-sum[pos-1];
				break;
			}
			b[i]+=sum[l-1]-sum[pre];
			tim[i]-=(x[r]-x[pre]+x[pre+1]-x[pre]);
			if(tim[i]<0)break;
			l=pre+1;
		}
		cout<<b[i];
		if(i!=q)cout<<' ';
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
