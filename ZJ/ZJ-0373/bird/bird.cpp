#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, l, r) for(int i = l; i <= r; i++)
#define drep(i, r, l) for(int i = r; i >= l; i--)
// 10:10 start trying
// dp?
// zzx is right
// ze me zhen de kao shu lun(T1)
// oh no it's too difficult to me
// 10:32 solve?
// 11:00 wrong solution
// 11:58 maybe not so difficlut?
// 12:04 nonononono really difficult for me
// my solution is wrong
// i'll try B
// 12:41 wo bu hui xie te shu xing zhi wo mei jiu le
// kuai dian jie shu ba
// qiu qiu le gei wo dian fen ba
// 100 + 28 + 0 + 0 = 128 mei jiu le
int f[5005][5005][2], a[5005];
const int mod = 1e9 + 7;
int qpow(int p, int q) {
	int ans = 1;
	while(q) {
		if(q & 1) ans = ans * p % mod;
		p = p * p % mod;
		q >>= 1;
	}
	return ans;
}
void solve() {
	int n, p;
	cin >> n >> p;
	rep(i, 1, n) cin >> a[i];
	rep(i, 1, n) f[1][i][0] = qpow(p, i);
	f[1][a[1]][1] = qpow(p, a[1]);
	rep(i, 2, n) {
		rep(j, 0, n) {
			if(j < i && j != 0) {
				int sum = a[i - 1] < i ? 0 : f[i - 1][a[i - 1]][1];
				rep(k, 1, i - 1) sum = (sum + f[i - 1][k][0]) % mod;
				f[i][j][0] = sum * qpow(p, j) % mod;
			} else if(j >= i) {
				int sum = 0;
				rep(k, 1, n) sum = (sum + f[i - 1][k][0]) % mod;
				f[i][j][0] = sum * qpow(p, j) % mod;
			}
			if(j == a[i]) {
				int sum = a[i - 1] >= i ? 0 : f[i - 1][a[i - 1]][1];
				rep(k, 1, i - 1) sum = (sum + f[i - 1][k][0]) % mod;
				f[i][j][1] = sum * qpow(p, j) % mod;
			}
		}
	}
	int ans = f[n][0][1];
	rep(i, 1, n) ans = (ans + f[n][i][0]) % mod;
	cout << ans << '\n';
	rep(i, 1, n) rep(j, 0, n) f[i][j][0] = f[i][j][1] = 0;
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}