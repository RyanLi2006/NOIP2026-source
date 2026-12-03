#include <bits/stdc++.h>
#define int long long
#define endl "\n"

using namespace std;

const int mod = 1e9 + 7;
const int N = 5e3 + 9;

map < vector <int>, int > vis;

vector <int> a;
vector <int> t;

int dp[N][N];

int n, p;
int c, T;

inline int quick_pow(int base, int count) {
	int result = 1;
	while(count) {
		if(count % 2) {
			result = result * base % mod;
		}
		base = base * base % mod;
		count /= 2;
	}
	return result;
}

signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cout.tie(0);
	cin.tie(0);
	cin >> c >> T;
	while(T--) {
		int result = 0;
		cin >> n >> p;
		for(int i = 1; i <= n; i++) {
			int x;
			cin >> x;
			a.push_back(x);
		}
		if(n <= 6) {
			vis[a] = 1;
			for(int k = 1; k <= n; k++) {
				for(int i = 1; i <= n; i++) {
					for(int l = 1; l <= i; l++) {
						for(int r = i; r <= n; r++) {
							for(auto e : vis) {
								t = e.first;
								for(int j = l; j <= r; j++) {
									t[j - 1] = i;
								}
								vis[t] = 1;
							}
						}
					}
				}
			}
			for(auto e : vis) {
				t = e.first;
				int cnt = 0;
				for(auto x : t) {
					cnt += x;
				}
				result += quick_pow(p, cnt);
				result %= mod;
			}
			cout << result << endl;
			vis.clear();
			a.clear();
		}else {
			for(int i = 1; i <= n; i++) {
				dp[i][i] = 1;
			}
			for(int length = 1; length <= n; length++) {
				for(int l = 1; l <= n - length + 1; l++) {
					int r = l + length - 1;
					dp[l][r] = r - l + 1;
					for(int k = l; k < r; k++) {
						dp[l][r] += dp[l][k] * (k - l + 1) % mod * dp[k + 1][r] % mod * (r - k) % mod;
					}
				}
			}
			cout << dp[1][n] << endl;
			memset(dp, 0, sizeof(dp));
		}
	}
	return 0;
}