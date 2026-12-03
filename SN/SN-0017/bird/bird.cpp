//cfl422 --- xianshitieyizhongxue SN-0017

#include <bits/stdc++.h>
using namespace std;
#define fir first
#define sec second
#define pb push_back
#define mkp make_pair
#define sz(s) (int)(s.size())
#define all(v) v.begin(),v.end()
#define strep(i,s) for(int i=0;i<sz(s);i++)
#define streps(i,s) for(auto i:(s))
#define fastread ios::sync_with_stdio(false);cin.tie(0);cout.tie(0)
typedef long long ll;
typedef long double ldb;
typedef unsigned long long ull;
typedef pair<ll,ll> pl;

#define filename "bird"  //注意这是文件名

#define release 1 //0 测样例 1 提交 2 测大样里
const int maxn=82,mod=1e9+7;
ll fp(ll x,ll y){
	ll ret=1;
	while(y){
		if(y&1) ret=ret*x%mod;
		x=x*x%mod;y>>=1;
	}
	return ret;
}
ll c,t,n,p,power[maxn*maxn],inv[maxn*maxn];
int a[maxn];
#define add(x,y) (x)=((x)+(y)),(x)=(x>=mod?x-mod:x)
ll dp[maxn][maxn][maxn*maxn],dp2[maxn][maxn][maxn*maxn];
void solve(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) a[i]+=a[i-1];
		power[0]=1;
		for(int i=1;i<=n*n;i++) power[i]=power[i-1]*p%mod;
		inv[n*n]=fp(power[n*n],mod-2);
		for(int i=n*n-1;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
		for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) for(int o=0;o<=n*n;o++) dp[i][j][o]=dp2[i][j][o]=0;
		for(int i=1;i<=n;i++) for(int l=1;l<=i;l++) for(int r=i;r<=n;r++) dp[l][r][i*(r-l+1)%mod]++,dp2[l][r][i*(r-l+1)%mod]++;
		for(int l=1;l<=n;l++) for(int r=l;r<=n;r++) dp[l][r][a[r]-a[l-1]]++,dp2[l][r][a[r]-a[l-1]]++;
		for(int len=2;len<=n;len++) for(int i=1;i+len-1<=n;i++) {
			int j=i+len-1;
			for(int o=1;o<=len*n;o++) {
				for(int x=i;x<=j;x++) for(int l=i;l<=j;l++) for(int r=l;r<=j;r++) {
					for(int p=1;p<=o-(l-i+1)*x;p++){
						add(dp[i][j][o],(r<=j-2?dp[l][r][p]*dp2[r+2][j][o-p-(l-i+1)*x]%mod:dp[l][r][p]));
					}add(dp[i][j][o],dp[i+1][j][o-x]);add(dp[i][j][o],dp[i][j-1][o-x]);
				}
				for(int l=i;l<=j-2;l++) for(int r=l;r<=j-2;r++) for(int p=1;p+a[l]-a[i-1]+a[r+1]-a[r]<=o;p++){
					add(dp2[i][j][o],dp[l][r][p]*(dp2[r+2][j][o-p-(a[l]-a[i-1]+a[r+1]-a[r])]));
				}
				for(int l=i;l<=j;l++) for(int r=l;r<=j;r++) add(dp2[i][j][o],dp[i][j][o]);
//				cout<<i<<" "<<j<<" "<<o<<" "<<dp[i][j][o]<<" "<<dp2[i][j][o]<<endl;
			}
		}
		ll ans=0;
		for(int o=0;o<=n*n;o++) add(ans,dp2[1][n][o]*power[o]%mod);
		cout<<ans<<endl;
	}
}

signed main(){
	#if release == 1
	freopen(filename".in","r",stdin);
	freopen(filename".out","w",stdout);
	#elif release == 2
	string t;cin>>t;
	freopen((filename+t+".in").c_str(),"r",stdin);
	freopen(filename".out","w",stdout);
	#endif
	solve();
	return 0;
} 
