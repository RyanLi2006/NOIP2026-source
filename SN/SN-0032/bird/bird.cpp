//SN-0032 西安市铁一中学 蒋雨曦 
#include<bits/stdc++.h>
#define ll long long 
#define maxn 5005 
#define mod 1000000007 
using namespace std;
ll c,T,n,p,a[maxn],ans,f[1<<17],mi[maxn],sum[maxn],dp[20][400][20];
map<vector<ll>,ll> vis;
ll cal(ll x,ll T)
{
	ll ret=1,tt=x;
	while(T)
	{
		if(T&1) ret=ret*tt%mod;
		T>>=1; tt=tt*tt%mod;
	}
	return ret;
}
void dfs(vector<ll> q)
{
	if(vis.count(q)) return;
	vis[q]=1; ll sum=0; for(auto i:q) sum+=i;
	ans+=cal(p,sum); if(ans>=mod) ans-=mod;
	for(int l=1;l<=n;l++) for(int r=l;r<=n;r++)
	{
		ll k=l; vector<ll> p=q;
		for(int t=l;t<=r;t++) p[t]=k;
		dfs(p);
		if(l^r)
		{
			k=r; vector<ll> p=q;
			for(int t=l;t<=r;t++) p[t]=k;
			dfs(p);
		}
	}
}
int main()
{
	ios::sync_with_stdio(false); cin.tie(0);
	freopen("bird.in","r",stdin); freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>p; for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i];
		vis.clear(); vector<ll> q; q.push_back(0); for(int i=1;i<=n;i++) q.push_back(a[i]);
		ans=0; dfs(q); cout<<ans<<"\n";
	}
	return 0;
}
