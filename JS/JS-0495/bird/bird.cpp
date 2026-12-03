#include<bits/stdc++.h>
using namespace std;
#define mp make_pair
#define pb emplace_back
#define inf 0x3f3f3f3f
#define sz(v) (int)((v).size())
#define ALL(v) (v).begin(),(v).end()
#define rALL(v) (v).rbegin(),(v).rend()
#define srt(v) sort(ALL(v))
#define rsrt(v) sort(rALL(v))
#define uni(v) (v).resize(unique(ALL(v))-(v).begin())
#define lb(v,x) (int)(lower_bound(ALL(v),(x))-(v).begin())
#define ub(v,x) (int)(upper_bound(ALL(v),(x))-(v).begin())
using ll=long long;
using i128=__int128_t;
using pii=pair<int,int>;
using db=double;
const ll mod=1e9+7;
int n;
ll p;
int a[5005];
ll pw[5005*5005];
ll f[5005],g[5005];
ll dp[5005];
ll dp2[5005];
ll ps[5005];
void solve()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	pw[0]=1;
	for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;i++) ps[i]=(ps[i-1]+pw[i])%mod;
	f[0]=1;
	for(int i=1;i<=n;i++)
	{
		if(i>=2) g[i]=f[i-2]*ps[i-1]%mod*pw[i-2]%mod*p%mod;
		for(int b=2;b<=i;b++)
			g[i]=(g[i]+ps[b]*g[b]%mod*f[i-b-1]%mod*pw[(i-b-1)*b])%mod;
		f[i]=f[i-1]*ps[i]%mod*pw[i-1]%mod;
		for(int j=2;j<=i;j++) f[i]=(f[i]+g[j]*f[i-j]%mod*pw[(i-j)*j])%mod;
	}
	dp[0]=1;
	for(int i=1;i<=n;i++) dp[i]=dp2[i]=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<i;j++)
			if(a[i]>j)
				dp[i]=(dp[i]+mod-dp2[j]*f[i-j-1]%mod*pw[(i-j-1)*j]%mod)%mod;
		for(int j=0;j<i;j++)
			dp2[i]=(dp2[i]+dp2[j]*f[i-j-1]%mod*pw[(i-j-1)*j])%mod;
		for(int j=0;j<i;j++)
			if(a[i]>j) if(a[j]<i)
				dp[i]=(dp[i]+mod-dp[j]*f[i-j-1]%mod*pw[(i-j-1)*j]%mod)%mod;
		for(int j=0;j<i;j++)
			if(a[j]<i)
				dp2[i]=(dp2[i]+dp[j]*f[i-j-1]%mod*pw[(i-j-1)*j])%mod;
		dp[i]=dp[i]*pw[a[i]]%mod;
		dp2[i]=dp2[i]*pw[a[i]]%mod;
	}
	ll ans=0;
	for(int i=0;i<=n;i++) ans=(ans+dp[i]*f[n-i]%mod*pw[(n-i)*i])%mod;
	for(int i=0;i<=n;i++) ans=(ans+dp2[i]*f[n-i]%mod*pw[(n-i)*i])%mod;
	cout<<ans<<'\n';
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}