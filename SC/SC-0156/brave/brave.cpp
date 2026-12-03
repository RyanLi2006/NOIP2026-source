#include<bits/stdc++.h>
#define file "brave"
using namespace std;
using ll = long long;
template<typename T> inline bool chkmax(T& a, const T& b) { return a < b ? a = b, 1 : 0; }
template<typename T> inline bool chkmin(T& a, const T& b) { return a > b ? a = b, 1 : 0; }
int c, T, n, q; ll a[500000 + 5], x[500000 + 5], t[500000 + 5];
ll pre[500000 + 5], suf[500000 + 5];
ll st1[20][1000000 + 5], st2[20][1000000 + 5], lg[500000 + 5];
ll qry1(int l, int r) {
	int t = lg[r - l + 1];
	return max(st1[t][l], st1[t][r - (1 << t) + 1]);
}
ll qry2(int l, int r) {
	int t = lg[r - l + 1];
	return max(st2[t][l], st2[t][r - (1 << t) + 1]);
}
int bs1(int frm, ll tar) {
	// last pos satisfies qry1(r, pos) <= tar
//	cerr << "     tar : " << tar << endl;
//	for (int i = frm; i <= n; ++i) {
//		cerr << "    " << i << ':' << qry1(frm, i) << endl;
//	}
	if (qry1(frm, n) <= tar) return n;
	int l = frm, r = n;
	while (l < r - 1) {
		int mid = l + r >> 1;
		if (qry1(frm, mid) <= tar) l = mid;
		else r = mid;
	}
	return l;
}
int bs2(int frm, ll tar) {
	// first pos satisfies qry2(pos, l) <= tar
	if (qry2(1, frm) <= tar) return 1;
	int l = 1, r = frm;
	while (l < r - 1) {
		int mid = l + r >> 1;
		if (qry2(mid, frm) <= tar) r = mid;
		else l = mid;
	}
	return r;
}
int32_t main() {
	freopen(file ".in", "r", stdin);
	freopen(file ".out", "w", stdout);
	cin.tie(0)->sync_with_stdio(false);
	cin >> c >> T;
	while (T--) {
		cin >> n >> q; ll mx = 0;
		for (int i = 1; i <= n; ++i) cin >> a[i], chkmax(mx, a[i]);
		for (int i = 1; i <= n; ++i) cin >> x[i];
//		if (T == 100000 - 129) {
//			cout << 0 << ' ' << 1 << endl << n << ' ' << q << endl;
//			for (int i = 1; i <= n; ++i) cout << a[i] << ' '; cout << endl;
//			for (int i = 1; i <= n; ++i) cout << x[i] << ' '; cout << endl;
//			while (q--) {
//				ll a, b, c; cin >> a >> b >> c;
//				cout << a << ' ' << b << ' ' << c << endl;
//			}
//			return 0;
//		}
		for (int i = 1; i <= n; ++i) pre[i] = pre[i - 1] + a[i];
		for (int i = n; i >= 1; --i) suf[i] = suf[i + 1] + a[i];
		for (int i = 2; i <= n; ++i) lg[i] = lg[i >> 1] + 1;
		for (int i = 1; i <= n; ++i) st1[0][i] = a[i] - pre[i - 1];
		for (int j = 1; j < 20; ++j)
			for (int i = 1; i <= n; ++i)
				st1[j][i] = max(st1[j - 1][i], st1[j - 1][i + (1 << j - 1)]);
		for (int i = 1; i <= n; ++i) st2[0][i] = a[i] + pre[i];
		for (int j = 1; j < 20; ++j)
			for (int i = 1; i <= n; ++i)
				st2[j][i] = max(st2[j - 1][i], st2[j - 1][i + (1 << j - 1)]);
		for (int i = 1; i <= q; ++i) {
			ll b, y, ti; cin >> b >> y >> ti;
			bool mode = 1;
			int fail = 0, l = upper_bound(x + 1, x + n + 1, y) - x - 1, r = lower_bound(x + 1, x + n + 1, y) - x;
			int cnt = 0;
			while (ti && b <= mx) {
//				assert(++cnt <= 100);
//				cerr << b << endl;
//				cerr << "in pos " << y << " with attack " << b << "(rest time: " << ti << ")\n";
//				cerr << "current mode: " << mode << ",l = " << l << " r = " << r << endl;
				if (mode) {
					if (r == n + 1) {
						ti = 0; break;
					}
					ll t = abs(x[r] - y);
					if (t > ti) {
						ti = 0; break;
					}
//					cerr << "a_r = " << a[r] << " and b = " << b << endl;
					if (a[r] > b) ti -= abs(x[r] - y), y = x[r], fail++, mode = 0;
					else if (a[r] == b) ti -= abs(x[r] - y), y = x[r], b += a[r], r++, fail = 0;
					else {
						int pos = min<ll>(upper_bound(x + 1, x + n + 1, y + ti) - x - 1, bs1(r, b - pre[r - 1]));
//						cerr << "pos = " << pos << endl;
						ti -= abs(x[pos] - y); y = x[pos];
						b += pre[pos] - pre[r - 1], r = pos + 1, fail = 0;
					}
				}
				else {
					if (l == 0) {
						ti = 0; break;
					}
					ll t = abs(x[l] - y);
					if (t > ti) {
						ti = 0; break;
					}
//					cerr << "a_l = " << a[l] << " and b = " << b << endl;
					if (a[l] > b) ti -= abs(x[l] - y), y = x[l], fail++, mode = 1;
					else if (a[l] == b) ti -= abs(x[l] - y), y = x[l], b += a[l], l--, fail = 0;
					else {
						int pos = max<ll>(lower_bound(x + 1, x + n + 1, y - ti) - x, bs2(l, b + pre[l]));
//						cerr << "pos = " << pos << endl;
						ti -= abs(x[pos] - y); y = x[pos];
						b += pre[l] - pre[pos - 1], l = pos - 1, fail = 0;
					}
				}
				if (fail == 2) {
					ti = 0; break;
				}
			}
//			cerr << "brute end" << endl;
//			cerr << "in pos " << y << " with attack " << b << "(rest time: " << ti << ")\n";
//			cerr << "current mode: " << mode << ",l = " << l << " r = " << r << endl;
			if (b > mx) {
				if (mode) {
					int pos = upper_bound(x + 1, x + n + 1, y + ti) - x - 1;
//					cerr << "found pos : " << pos << endl;
					b += pre[pos] - pre[r - 1];
				}
				else {
					int pos = lower_bound(x + 1, x + n + 1, y - ti) - x;
//					cerr << "found pos : " << pos << endl;
					b += pre[l] - pre[pos - 1];
				}
			}
//			cerr << "{ans : ";
			cout << b << ' ';
//			cerr << "}";
		}
		cout << '\n';
	}
	return 0;
}