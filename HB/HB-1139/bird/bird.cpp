#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=5e3+4;
const ll mod=1000000007;
int n,a[N],b[N],to[N];
ll ans=0,k;
ll qp(ll x,ll y)
{
	ll sum=1;
	while(y)
	{
		if(y&1) sum=sum*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return sum;
}
bool ck()
{
	int mn=n+1,mx=0;
	for(int i=1;i<=n;++i)
	{
		if(b[i]==0&&a[i]) return 0;
		if(b[i]!=a[i]) if(b[i]<i&&mx>=i) return 0;
		mx=max(mx,b[i]);
	}
	for(int i=n;i;--i)
	{
		if(b[i]!=a[i]) if(b[i]>i&&mn<=i) return 0;
		mn=min(mn,b[i]);
	}
	return 1;
}
void dfs(int p,ll sum)
{
	if(p>n)
	{
		if(ck()) ans=(ans+qp(k,sum))%mod;
		return;
	}
	for(int i=0;i<=n;++i)
	{
		b[p]=i;
		dfs(p+1,sum+i);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int cid,T;
	cin>>cid>>T;
	while(T--)
	{
		cin>>n>>k;
		for(int i=1;i<=n;++i) cin>>a[i];
		ans=0;
		dfs(1,0);
		cout<<ans<<"\n";
	}
}
