#include <bits/stdc++.h>
using std::cin; using std::cout;
using std::max; using std::min; using std::swap;
#define rep(i, a, b) for (int i = (a); i <= (b); ++i)
using ll = long long;
constexpr int mod = 1e9 + 7, MAXN = 5005;
ll Qpow(ll a, ll b) {
	ll res = 1;
	for (; b; a = a * a % mod, b >>= 1)
		if (b & 1) res = res * a % mod;
	return res;
}
struct Node3 {
	int a, b, c;
};
bool operator < (const Node3 &m, const Node3 &oth) {
	if (m.a < oth.a) return 1;
	else if (m.a == oth.a && m.b < oth.b) return 1;
	else if (m.a == oth.a && m.b == oth.b && m.c < oth.c) return 1;
	return 0;
}
int n; ll p;
int a[MAXN];
void Solve() {
	ll ans = 0;
	cin >> n >> p;
	rep (i, 1, n) {
		cin >> a[i];
	}
	if (n == 1) {
		cout << (p + 1) % mod << '\n';
		return;
	}
	if (n == 3) {
		std::set<Node3> ss;
		std::queue<Node3> q;
		Node3 tmp;
		tmp = {a[1], a[2], a[3]};
		ss.insert(tmp);
		q.push(tmp);
		while (!q.empty()) {
			auto pr = q.front(); q.pop();
			auto update = [&](Node3 pp) {
				int sz1 = ss.size();
				ss.insert(pp);
				if ((int)ss.size() != sz1) q.push(pp);
			};
			update({1, pr.b, pr.c});
			update({1, 1, pr.c});
			update({1, 1, 1});
			update({pr.a, 2, pr.c});
			update({2, 2, pr.c});
			update({pr.a, 2, 2});
			update({2, 2, 2});
			update({pr.a, pr.b, 3});
			update({pr.a, 3, 3});
			update({3, 3, 3});
		}
		for (auto pr : ss) {
			ans += Qpow(p, pr.a + pr.b + pr.c);
			ans %= mod;
		}
		cout << ans << '\n';
	}
	if (n == 2) {
		std::set<std::pair<int, int> > ss;
		std::queue<std::pair<int, int>> q;
		ss.insert({a[1], a[2]});
		q.push({a[1], a[2]});
		while (!q.empty()) {
			auto pr = q.front(); q.pop();
			auto update = [&](std::pair<int, int> pp) {
				int sz1 = ss.size();
				ss.insert(pp);
				if ((int)ss.size() != sz1) q.push(pp);
			};
			update({1, pr.second});
			update({1, 1});
			update({2, 2});
			update({pr.first, 2});
		}
		for (auto pr : ss) {
			ans += Qpow(p, pr.first + pr.second);
			ans %= mod;
		}
		cout << ans << '\n';
	}
}
void Clear() {

}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c, t = 1;
	for (cin >> c >> t; t--; ) {
		Solve();
//		Clear();
	}
	return 0;
}