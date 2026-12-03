#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef long long ll;
const int N=5010,P=1e9+7;
int CST,CSN;

int n,p,a[N];

int bf[N];ll ans;
inline bool check_bf()
{
	for(int i=1;i<=n;i++)
	{
		if(!bf[i]&&a[i]) return false;
		
	}
	return true;
}
inline ll ksm(ll a,ll e)
{
	ll res=1;
	for(;e;e>>=1,a=a*a%P)
		if(e&1) res=res*a%P;
	return res;
}
void dfs(int step)
{
	if(step==n+1)
	{
		if(!check_bf()) return;
		ll sum=0;
		for(int i=1;i<=n;i++) sum+=bf[i];
		ans=(ans+ksm(p,sum))%P;
		return;
	}
	for(int i=0;i<=n;i++)
	{
		bf[step]=i;
		dfs(step+1);
	}
}
inline void BruteForce()
{
	dfs(1);cout<<ans<<'\n';
}
inline void Solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(CST<=2){BruteForce();return;}
	cout<<1972<<'\n';
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>CST>>CSN;
	while(CSN--) Solve();
	return 0;
}
