#include <bits/stdc++.h>
using namespace std; typedef long long ll;
const int mod = 1e9+7;
int c,t,n,p,a[5005]; ll dp[5005][5005],g[5005],pw[5005];
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--) {
		scanf("%d%d",&n,&p),dp[0][0] = g[0] = pw[0] = 1;
		for (int i = 1;i <= n;i++)
			scanf("%d",a+i),pw[i] = pw[i-1]*p%mod;
		for (int i = 1;i <= n;i++) {
			for (int j = 0;j <= n;j++)
				dp[i][j] = dp[i-1][j]*pw[j]%mod;
			for (int j = 1;j <= n;j++)
				dp[i][j] = (dp[i][j]+dp[i][j-1])%mod;
			for (int j = 1;j <= i;j++)
				g[i] = (g[i]+g[j-1]*dp[i-j][i-j])%mod;
		}
		printf("%lld\n",g[n]);
	}
	return 0;
}
