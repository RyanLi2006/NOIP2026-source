#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int c, t, n, p, a[5010], dp[20][400][20], ans[20][2];
int qpow(int a, int b){
	if (!b)
		return 1;
	int w=qpow(a, b/2);
	return w * w % mod * (b % 2 ? a : 1) % mod;
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	if (c == 1){
		set<vector<int> > st;
		while (t--){
			cin >> n >> p;
			vector<int> v;
			st.clear();
			for (int i=1; i<=n; i++){
				int k;
				cin >> k;
				v.push_back(k);
			}
			st.insert(v);
			for (int i=1; i<=100; i++){
				int cnt=0;
				for (int l=1; l<=n; l++){
					for (int r=l; r<=n; r++){
						for (int k=l; k<=r; k++){
							for (auto it : st){
								vector<int> v;
								for (int o=0; o<n; o++){
									if (l-1 <= o && o <= r-1)
										v.push_back(k);
									else
										v.push_back(it[o]);
								}
								if (st.find(v) != st.end())
									++cnt;
								st.insert(v);
							}
						}
					}
				}
				if (!cnt)
					break;
			}
			int ans=0;
			for (auto it : st){
				int sum=0;
				for (auto oo : it)
					sum += oo;
				(ans += qpow(p, sum)) %= mod;
			}
			cout << ans << '\n';
		}
	}
	else if (c == 3){
		while (t--){
			cin >> n >> p;
			dp[0][0][1] = 1;
			for (int i=1; i<=n; i++){
				for (int j=0; j<=n*n; j++){
					for (int k=1; k<=n; k++){
						for (int nw=k; nw<=n; nw++)
							(dp[i][j+nw][nw] += dp[i-1][j][k]) %= mod;
					}
				}
			}
			int ans=0;
			for (int i=n; i<=n*n; i++){
				int tot=0;
				for (int j=1; j<=n; j++)
					(tot += dp[n][i][j]) %= mod;
				(ans += qpow(p, i) * tot) %= mod;
			}
			cout << ans << '\n';
		}
	}
	else{
		while (t--){
			cin >> n >> p;
			dp[0][0][1] = 1;
			for (int i=1; i<=n; i++){
				for (int j=0; j<=n*n; j++){
					for (int k=1; k<=n; k++){
						for (int nw=k; nw<=n; nw++)
							(dp[i][j+nw][nw] += dp[i-1][j][k]) %= mod;
					}
				}
			}
			ans[0][0] = 1;
			for (int i=1; i<=n; i++){
				for (int j=0; j<=1; j++)
					(ans[i][0] += ans[i-1][j]) %= mod;
				for (int j=1; j<=i; j++){
					int len=i-j+1;
					for (int o=len; o<=len*len; o++){
						for (int pp=1; pp<=len; pp++)
							ans[i][1] += ans[j-1][0] * qpow(p, o) % mod * dp[j-i+1][o][pp] % mod * (len - pp + 1) % mod;
					}
				}
			}
			cout << (ans[n][0] + ans[n][1]) % mod << '\n';
		}
	}
}