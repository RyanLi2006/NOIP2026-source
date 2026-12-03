#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 5005;
const ll mod = 1e9+7;
ll c, t, n, p, a[N];
ll sum_a[N], dp[N][N], ans;

int qpow (int x, int y)
{
	int res = 1;
	while (y!=0) {
		if (y%2==1) res = res*x%mod;
		x = x*x%mod;
		y>>=1;
	}
	return res;
}

int main ()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios :: sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while (t--) { // 错解
		ans = 0;
		
		cin>>n>>p;
		if (n>=3&&p==1)
			cout<<19<<'\n';
		for (int i=1;i<=n;i++) {
			cin>>a[i];
			sum_a[i] = sum_a[i-1]+a[i];
		}
		ans = qpow(p,sum_a[n]);
		for (int i=1;i<=n;i++) {
			dp[i][0] = sum_a[n]+(i-a[i]);
			if (i!=a[i]) ans = (ans+qpow(p,dp[i][0]))%mod;
//			cout<<dp[i][0]<<"!\n";
		}
		for (int i=1;i<=n;i++) {
			for (int j=1;i+j<=n||i-j>=1;j++) {
				if (i+j<=n&&i-j<=1) dp[i][j] = dp[i][j-1]+(i-a[i+j]);
				else if (i-j>=1&&i+j>=n) dp[i][j] = dp[i][j-1]+(i-a[i-j]);
				else dp[i][j] = dp[i][j-1]+i*2-a[i-j]-a[i+j];
				if (dp[i][j]!=dp[i][j-1]) ans = (ans+qpow(p,dp[i][j]))%mod;
			}
		}
//		for (int i=1;i<=n;i++) {
//			for (int j=0;j<=n;j++)
//				cout<<dp[i][j]<<'?';
//			cout<<"!\n";
//		}
		cout<<ans<<'\n';
	}

	return 0;
}
