#include<bits/stdc++.h>
using namespace std;
#define REP(i, a, b) for(int i = (a); i <= (b); i ++)
#define DOW(i, a, b) for(int i = (a); i >= (b); i --)
#define int long long
#define poly vector<int>
#define pii pair<int, int>
#define fi first
#define se second
const int N = 5e5 + 5, mod = 1e9 + 7;
int n, p, ans, a[N], f[20][400][20], dp[20][400][20][2];
int calc() {
	int s = 0;
	REP(i, 1, n) s = s * 10 + a[i];
	return s;
}
int getr() {
	int s = 0;
	REP(i, 1, n) s += a[i];
//	cerr << s << "eqe\n";
	return s;
}
int qpow(int x, int y) {
	int ans = 1;
	while(y) {
		if(y & 1) ans = ans * x % mod;
		x = x * x % mod;
		y >>= 1;
	}
	return ans;
}
map<int, int> mp;
void dfs() {
	if(mp.count(calc())) return ;
//	REP(i, 1, n) cerr << a[i] << ' ';
//	cerr << "wqwq\n";
	mp[calc()] = 1;
	ans = (ans + qpow(p, getr())) % mod;
	signed smi[7];
	REP(i, 1, n) smi[i] = a[i];
	REP(i, 1, n) {
		REP(l, 1, i) a[l] = i;
		REP(l, 1, i) {
			dfs();
			REP(r, i + 1, n) {
				a[r] = i;
				dfs();
			}
			REP(r, i + 1, n) a[r] = smi[r];
			a[l] = smi[l];
		}
	}
//	REP(i, 1, n) if(smi[i] != a[i]) cerr << "wqwqwqwqqqwqqwqwq\n";
}
void Solve() {
	cin >> n >> p;
	REP(i, 1, n) cin >> a[i];
	if(n <= 6) {
		ans = 0, dfs();
		cout << ans << '\n';
	}
	else if(a[1] == 1){
		//A xingzhi
		REP(i, 0, n) REP(j, 0, n * n) REP(k, 0, n) f[i][j][k] = 0;
		f[0][0][1] = 1;
		REP(i, 1, n) {
			REP(j, 1, n * n) {
				REP(k, 1, n) {
					REP(lk, 1, k)
						f[i][j][k] += f[i - 1][j - k][lk], f[i][j][k] %= mod;
				}
			}
		}
		ans = 0;
		REP(j, 0, n * n) REP(k, 1, n)
			ans = (ans + qpow(p, j) * f[n][j][k] % mod) % mod;
		cout << ans << '\n';
	}
	else {
		//B xingzhi
		REP(i, 0, n) REP(j, 0, n * n) REP(k, 0, n) dp[i][j][k][0] = dp[i][j][k][1] = 0;
		dp[0][0][0][1] = 1;
		REP(i, 1, n) {
			REP(j, 1, n * n) {
				REP(k, 0, n) {
					REP(lk, 0, k) {
						dp[i][j][k][0] += dp[i - 1][j - k][lk][0];
						if(k >= i) dp[i][j][k][0] += dp[i - 1][j - k][lk][1];
					}
					if(k < i) dp[i][j][k][1] = dp[i - 1][j][k][0] + dp[i - 1][j][k][1];
				}
			}
		}
		ans = 0;
		REP(j, 0, n * n) REP(k, 0, n)
			ans = (ans + qpow(p, j) * (dp[n][j][k][0] + dp[n][j][k][1]) % mod) % mod;
		cout << ans << '\n';
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	int T = 1, c;
	cin >> c >> T;
	while(T --) {
		Solve();
	}
	return 0;
}
