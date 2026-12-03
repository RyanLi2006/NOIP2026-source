#include <bits/stdc++.h>
#define int long long
#define MOD 1000000007
using namespace std;
int c,t;
int n,p;
int a[5010],qpow[5010];
int dp[5010][5010];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		qpow[0]=1;
		for (int i=1;i<=n;++i) cin>>a[i];
		for (int i=1;i<=n;++i) qpow[i]=(qpow[i-1]*(p%MOD))%MOD;
		for (int i=1;i<=n;++i) dp[i][0]=1;
		for (int i=2;i<=n;++i){
			for (int j=1;j<=n;++j){
				dp[i][j]=(dp[i-1][j-1]*qpow[j]%MOD+dp[i][j-1])%MOD;
			}
		}
		cout<<dp[n][n]<<'\n';
	}
}
