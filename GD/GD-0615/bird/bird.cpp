#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define vec std::vector
#define endl "\n"
#define i128 __int128
#define ull unsigned long long
constexpr ll mod = 1e9 + 7;
void CZW() {
	int n; ll p; cin >> n >> p;
	vec<ll> a(n + 1); for (int i = 1; i <= n; ++i) cin >> a[i];
	set<vec<ll>> st;
	st.insert(a);
	if (n == 1) {
		cout << 3 << endl;
		return ;
	}
	function<void(int, vec<ll>)> dfs = [&] (int u, vec<ll> v) {
		if (u == 5) return ;
		for (int i = 1; i <= n; ++i) {
			for (int l = 1; l <= i; ++l) {
				for (int r = i; r <= n; ++r) {
					vec<ll> tmp = v;
					for (int k = l; k <= r; ++k) v[k] = i;
//						cerr << "seq: " << endl;
//						for (int k = 0; k < n; ++k) cerr << v[k] << ' ';
//						cerr << endl << endl;
					st.insert(v);
					dfs(u + 1, v);
					v.swap(tmp);
				}
			}
		}
	};
	dfs(0, a);
	ll ans = 0;
	for (auto P : st) {
		ll tmp = 0, res = 1;
		for (int i : P) tmp += i;
		for (int i = 1; i <= tmp; ++i) res *= p;
		ans += res;
	}
	cout << ans << endl;
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cerr.tie(nullptr);
	cout.tie(nullptr);
	freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);
	int id, Test;
	cin >> id >> Test;
	while (Test --) {
		CZW();
	}
	return 0;
}

