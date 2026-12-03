#include <bits/stdc++.h>
using namespace std;
using ll = long long; using uint = unsigned int; using ld = long double;
using pii = pair<int, int>; using pll = pair<ll, ll>;
template<typename T1, typename T2>
bool chkmin(T1 &a, const T2 &b) { return (b < a) ? (a = b, true) : (false); }
template<typename T1, typename T2>
bool chkmax(T1 &a, const T2 &b) { return (b > a) ? (a = b, true) : (false); }
void fileIO(const string &x) { freopen((x + ".in").c_str(), "r", stdin); freopen((x + ".out").c_str(), "w", stdout); }

int test_case, test_id;

void solution() {
	int n, q; cin >> n >> q;
	vector<ll> a(n), x(n);
	for (auto &v : a) cin >> v;
	for (auto &v : x) cin >> v;
	int m = 1; while(m < n) m *= 2;
	vector<vector<ll> > s(2, vector<ll>(n + 1));
	vector<vector<ll> > p(2, vector<ll>(n));
	vector<vector<ll> > tr(2, vector<ll>(m * 2, LLONG_MIN));
	
	for (int d = 0; d < 2; d++) {
		for (int i = 0; i < n; i++) {
			int j = d ? n - 1 - i : i;
			p[d][i] = d ? -x[j] : x[j];
			s[d][i + 1] = s[d][i] + a[j];
			tr[d][m + i] = a[j] - s[d][i];
		}
		for (int i = m - 1; i; i--) {
			tr[d][i] = max(tr[d][i * 2], tr[d][i * 2 + 1]);
		}
	}
	auto first = [&](int d, int i, ll v) {
		if (i == n) return n;
		auto &t = tr[d]; i += m;
		do {
			while (i % 2 == 0) i /= 2;
			if (t[i] > v) {
				while(i < m) { i *= 2; if(t[i] <= v) i++; }
				return i - m;
			}
			i++;
		} while((i & -i) != i);
		return n;
	};
	while (q--) {
		ll b, y, r; cin >> b >> y >> r;
		int k = lower_bound(x.begin(), x.end(), y) - x.begin();
		int l[2] = { k, n - k };
		for (int d = 0; ; d ^= 1) {
			int i = l[d], j = first(d, i, b - s[d][i]);
			ll z = d ? -y : y;
			if (j == n || p[d][j] - z > r) {
				int h = upper_bound(p[d].begin(), p[d].end(), z + r) - p[d].begin();
				b += s[d][max(i, min(h, j))] - s[d][i];
				break;
			}
			b += s[d][j] - s[d][i]; l[d] = j;
			r -= p[d][j] - z; y = d ? -p[d][j] : p[d][j];
			int h = l[d ^ 1];
			if (h == n || s[d ^ 1][h + 1] - s[d ^ 1][h] > b || !r) break;
		}
		cout << b;
		if (q != 0) cout << " ";
	}
	cout << "\n";
}

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	
	fileIO("brave");
	int test_num = 1; cin >> test_id >> test_num;
	for (test_case = 1; test_case <= test_num; test_case++) solution();
	
	return 0;
}
