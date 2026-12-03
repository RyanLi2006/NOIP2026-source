#include <bits/stdc++.h>
using namespace std;
using uns = unsigned;
using ull = unsigned long long;
using sll = signed long long;

class bcj {
	vector<uns> f;
public:
	void clear() { for (uns i = 0; i < f.size(); ++i) f[i] = i; }
	bcj(const uns& n) { f.resize(n + 1); clear(); }
	uns find(const uns& x) { return x == f[x] ? x : (f[x] = find(f[x])); }
	void gra_union(const uns& higher, const uns& lower) { f[find(lower)] = find(higher); }
};

void alg() {
	uns n, q;
	cin >> n >> q;
	vector<uns> a(n + 1);
	vector<unsigned char> cnt(n + 1);
	vector<signed> pla(n + 2);
	for (uns i = 1; i <= n; ++i) cin >> a[i];
	for (uns i = 1; i <= n; ++i) cin >> pla[i];
	bcj pre(n + 1), suf(n + 1);
	pla.front() = -1000001000;
	pla.back() = 1000001000;
	while (q--) {
		pre.clear(); suf.clear(); fill(cnt.begin(), cnt.end(), 0);
		ull b, r;
		signed y;
		bool f = 1;
		cin >> b >> y >> r;
		uns i = lower_bound(pla.begin(), pla.end(), y) - pla.begin();
		while (1ull) {
			if (i == 0 || i > n) break;
			if (r < uns(abs(y - pla[i]))) break;
			r -= abs(y - pla[i]);
			if (b >= a[i]) {
				b += a[i];
				pre.gra_union(i - 1, i);
				suf.gra_union(i + 1, i);
			} else {
				++cnt[i];
				f ^= 1;
				if (cnt[i] >= 2) break;
			} 
			y = pla[i];
			if (f) i = suf.find(i + 1);
			else i = pre.find(i - 1);
		}
		cout << b << ' ';
	}
	cout << '\n';
}
ull sau(const ull& a, const ull& b) { return a > b ? a - b : 0ull; }
void alg_a1q() {
	uns n, q;
	cin >> n >> q;
	vector<ull> a(n + 1); a[0] = 0;
	vector<ull> m(n + 1); m[0] = 0;
	vector<sll> pla(n + 2);
	for (uns i = 1; i <= n; ++i) {
		cin >> a[i];
		m[i] = max(m[i - 1], sau(a[i], a[i - 1]));
		a[i] += a[i - 1];
	}
	for (uns i = 1; i <= n; ++i) cin >> pla[i];
	pla.front() = -1000001000;
	pla.back() = 1000001000;
	while (q--) {
		ull b; sll r, y;
		cin >> b >> y >> r;
		uns i1 = upper_bound(pla.begin(), pla.end(), y + r) - pla.begin() - 1;
		uns i2 = upper_bound(m.begin(), m.end(), b) - m.begin() - 1;
		cout << a[min(i1, i2)] + b << ' ';
	}
	cout << '\n';
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	uns c, t;
	cin >> c >> t;
	while (t--) {
		if (c > 0 && c <= 9) alg();
		else if (c >= 15 && c <= 17) alg_a1q();
	}
	
	return 0;
}
