#include <bits/stdc++.h>
#define rep(i, l, r) for(int i = l; i <= r; i++)
#define req(i, r, l) for(int i = r; i >= l; i--)
#define ll long long
#define mid ((l + r) >> 1)
#define ull unsigned long long
using namespace std;
const int N = 5000 + 8;
const int p = 1e9 + 7;
int c, t;
int n, x;
int a[N];
ll f[N][N]; // 表示区间 [l,r] 结果
ll g[N][N]; // 表示区间 [l,r] 进行过操作后的结果
ll pw[N], s[N];
ll qry(int l, int r) {
	return (s[r] - (l? s[l - 1]: 0) + p) % p;
}
map<vector<int>, bool> mp;
vector<int> vec;
ll ans = 0;
void dfs() {
	if(mp[vec]) return ;
	mp[vec] = 1;
	ll sum = 0;
	rep(i, 0, n - 1) sum += vec[i];
//	rep(i, 0, n - 1) cout << vec[i] << " ";
//	cout << "\n";
	ans = (ans + pw[sum]) % p;
	vector<int> past = vec;
	rep(l, 0, n - 1) rep(r, l, n - 1) rep(i, l, r) {
		rep(j, l, r) vec[j] = i + 1;
		dfs();
		vec = past;
	}
}
void solve() {
	cin >> n >> x;
	rep(i, 1, n) cin >> a[i];
	s[0] = pw[0] = 1;
	rep(i, 1, n * n) pw[i] = pw[i - 1] * x % p, s[i] = (s[i - 1] + pw[i]) % p; 
//	rep(i, 1, n) f[i][i] = (qry(i, i) + qry(a[i], a[i])) % p;
//	rep(len, 2, n) rep(l, 1, n - len + 1) {
//		int r = l + len - 1;
//		f[l][r] = 0;
//		rep(i, l, r) {
//			f[l][r] = (f[l][r] + (i == l? 1: f[l][i - 1]) * (i == r? 1: f[i + 1][r]) % p) % p; // 不操作
//			f[l][r] = (f[l][r] + (i == l? 1: (f[l][i - 1] + p - 1) % p) * f[i + 1][r] % p * qry(l, i - 1)) % p; // b[i] 属于 [l,i - 1]
//			f[l][r] = (f[l][r] + (i == r? 1: (f[i + 1][r] + p - 1) % p) * f[l][i - 1] % p * qry(i + 1, r)) % p;	// b[i] 属于 [i + 1,r]	
//			f[l][r] = (f[l][r] + (i == l? 1: (f[l][i - 1] + p - 1) % p) * (i == r? 1: (f[i + 1][r] + p - 1) % p) % p * qry(i, i) % p) % p; // b[i] = i
//		}
//	}
//	cout << f[1][n] << "\n";
	if(c <= 2) {
		vec.clear();
		mp.clear();
		ans = 0;
		rep(i, 1, n) vec.push_back(a[i]);
		dfs();
		cout << ans << "\n";
		return ;
	}
	else {
		rep(i, 1, n + 1) f[i][i - 1] = 1;
		rep(len, 1, n) rep(l, 1, n - len + 1) {
			int r = l + len - 1;
			f[l][r] = g[l][r] = 0;
			rep(i, l, r) rep(w, 0, n) {
				if(w == a[i] || (w == i && len == 1)) {
					f[l][r] = (f[l][r] + f[l][i - 1] * f[i + 1][r] % p * pw[w] % p) % p;
					if(w == i && len == 1) g[l][r] = (g[l][r] + f[l][i - 1] * f[i + 1][r] % p * pw[w] % p) % p;
				}
				else if(l <= w && w < i) {
					f[l][r] = (f[l][r] + g[l][i - 1] * f[i + 1][r] % p * pw[w] % p) % p;
					g[l][r] = (g[l][r] + g[l][i - 1] * f[i + 1][r] % p * pw[w] % p) % p;
				}
				else if(i < w && w <= r) {
					f[l][r] = (f[l][r] + f[l][i - 1] * g[i + 1][r] % p * pw[w] % p) % p;
					g[l][r] = (g[l][r] + f[l][i - 1] * g[i + 1][r] % p * pw[w] % p) % p;
				}
			}
//			cout << l << " " << r << ":" << g[l][r] << " " << f[l][r] << "\n";
		}
		cout << f[1][n] << "\n";
	}
}
int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);	
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
/*
全程蠕动，无效思考

旁边还有音乐排练没绷住

我觉得我会 T3 的 n^3 啊，但就是写不出来 /ll

如果这个题真是个 migrate 状物就当我没说

如果 160 能拿 NOIP 1= 我直接开豪车住别墅

如果 160 拿不到 NOIP 1= 就请关注 luogu uid 1529169 谢谢喵

/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
/dk /dk /dk /dk /dk /dk 
*/