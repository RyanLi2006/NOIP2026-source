#include<bits/stdc++.h>
#define rep(i, j, k) for (int i = (j); i <= (k); ++i)
#define dwn(i, j, k) for (int i = (j); i >= (k); --i)
using namespace std;
#define int long long
const int N = 5005, mod = 1e9+7;
int qpow(int x, int y) {
	int res = 1;
	for (; y; y >>= 1, x = x * x % mod)
		if (y&1) res = res * x % mod;
	return res;
}
namespace Sub1 {
	int n, p, a[N], f[N], pw[N*N];
	void add(int &x, int v) {
		x = (x + v) % mod;
	}
	int Q(int l, int r) {
		return (pw[r] - pw[l-1] + mod) % mod;
	}
	vector<int> st[N];
	void main() {
		cin >> n >> p;
		rep(i, 1, n) cin >> a[i];
		pw[0] = 1;
		rep(i, 1, n*n) pw[i] = pw[i-1]*p%mod;
		rep(i, 1, n*n) pw[i] = (pw[i-1]+pw[i]) % mod;
		int ans = 0, cnt;
		rep(s, 0, (1<<n)-1) {
			cnt = 1;
			int res = 0;
			rep(i, 1, n) {
				if ((s >> i-1) & 1) ++cnt, res += a[i];
				else st[cnt].emplace_back(i);
			}
			rep(dd, 1, cnt-1) {
				int mx = st[dd].front(), mn = st[dd].back();
				for (auto v : st[dd]) {
					if (a[v] >= mn && a[v] <= mx) res += mx-mn;
					else res += mx-mn+1;
				}
			}
			add(ans, Q(res, res));
		}
		cout << ans << '\n';
	}
}
namespace BL {
	int n, a[N], p[N], pw[N], pp;
	map<vector<int>, int> mp;
	vector<int> st;
	int ans = 0;
	void dfs(int x) {
		if (x == n+1) {
			if (mp[st]) return;
			mp[st] = 1;
			int dd = 0;
			rep(i, 1, n) dd += st[i]; //cerr << st[i] << ' ';
//			cerr << '\n';
			ans += pw[dd];
			return ;
		}
		dfs(x+1);
		rep(i, 1, p[x]) {
			rep(j, p[x], n){
				auto d = st;
				rep(k, i, j) st[k] = p[x];
				dfs(x+1);
				st = d;
			}
		}
	}
	void main() {
		mp.clear();
		cin >> n >> pp;
		pw[0] = 1; ans = 0;
		rep(i, 1, n*n) pw[i] = pw[i-1]*pp%mod;
		st.resize(n+1);
		rep(i, 1, n) cin >> a[i];
		rep(i, 1, n) p[i] = i;
		do {
			rep(i, 1, n) st[i] = a[i];
			dfs(1);
		} while (next_permutation(p+1, p+1+n));
		cout << ans << '\n';
	}
}
namespace SubB {
	int n, a[N];
	void main() {
		cin >> n;
		rep(i, 1, n) cin >> a[i];
		
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c, T;
	cin >> c >> T;
	while (T--) {
		if (c == 1) {
			BL::main();
		}
		else {
			Sub1::main();
		}
	}
	return 0;
}
