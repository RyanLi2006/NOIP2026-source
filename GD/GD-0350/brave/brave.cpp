#define ffopen(s) \
cin.tie(0)->sync_with_stdio(0); \
freopen(#s ".in", "r", stdin); \
freopen(#s ".out", "w", stdout); \
// freopen gxis la
#include <bits/stdc++.h>
using namespace std;
using intl = long long;

const int N = 500000, inf = 1000000000;

int n, q;
intl r[N + 10], a[N + 10], ca[N + 10], b[N + 10], px[N + 10], py[N + 10], pa[N + 10];

namespace TaskBF {
	int lma, rma;

	void right(int i, intl& r, intl& rb);
	void left(int i, intl& r, intl& rb);
	
	void right(int i, intl& r, intl& rb) {
		for (int k = i; k <= n; k++) {
			r -= px[k] - px[k - 1];
	//		cerr << "right " << k << ' ' << r << ' ' << rb << '\n';
			if (r < 0) return;
			if (rb >= a[k]) {
				rb += a[k], a[k] = 0;
			} else if (k > rma) {
				rma = k;
				left(k - 1, r, rb);
				return;
			} else break;
		}
	}
	void left(int i, intl& r, intl& rb) {
		for (int k = i; k >= 1; k--) {
			r -= px[k + 1] - px[k];
	//		cerr << "left " << k << ' ' << r << ' ' << rb << '\n';
			if (r < 0) return;
			if (rb >= a[k]) {
				rb += a[k], a[k] = 0;
			} else if (k < lma) {
				lma = k;
				right(k + 1, r, rb);
				return;
			} else break;
		}
	}
	
	void bf(int ii) {
		int i = upper_bound(px + 1, px + 1 + n, py[ii]) - px;
		r[ii] += py[ii] - px[i - 1];
		lma = n + 1, rma = 0;
		right(i, r[ii], b[ii]);
	}
	
	void slove() {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> ca[i];
		}
		for (int i = 1; i <= n; i++) {
			cin >> px[i];
		}
		px[0] = -inf - 1;
		px[n + 1] = inf + 1;
		
		for (int i = 1; i <= q; i++) {
			cin >> b[i] >> py[i] >> r[i];
			for (int i = 1; i <= n; i++) a[i] = ca[i];
			bf(i);
			cout << b[i] << " \n"[i == q];
		}
	}
}

namespace TaskC {
	void slove() {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			pa[i] = pa[i - 1] + a[i];
		}
		vector<int> idx(n), mii(n);
		iota(idx.begin(), idx.end(), 1);
		sort(idx.begin(), idx.end(), [&](int i, int j) {
			return a[i] - pa[i - 1] < a[j] - pa[j - 1];
		});
		mii[n - 1] = idx[n - 1];
		for (int i = n - 2; i >= 0; i--) {
			mii[i] = min(mii[i + 1], idx[i]);
		}
		for (int i = 1; i <= n; i++) {
			cin >> px[i];
		}
		px[0] = -inf - 1;
		px[n + 1] = inf + 1;
		
		for (int i = 1; i <= q; i++) {
			cin >> b[i] >> py[i] >> r[i];
			r[i] -= px[1] - py[i];
			if (r[i] <= 0) {
				if (r[i] == 0 && b[i] >= a[1]) b[i] += a[1];
				cout << b[i] << " \n"[i == q];
				continue;
			}
			if (b[i] >= a[idx.back()] - pa[idx.back() - 1]) {
				int pos = lower_bound(px + 1, px + 1 + n, px[1] + r[i]) - px;
				b[i] += pa[pos];
				cout << b[i] << " \n"[i == q];
				continue;
			}
			int L = 0, R = n - 1;
			while (L < R) {
				int mid = (L + R) >> 1;
				int j = idx[mid];
				if (b[i] < a[j] - pa[j - 1]) R = mid;
				else L = mid + 1;
			}
			int m = mii[L];
				int pos = lower_bound(px + 1, px + 1 + m, px[1] + r[i]) - px;
				b[i] += pa[pos];
			cout << b[i] << " \n"[i == q];
		}
	}
}

int main() { ffopen(brave);
	int c, t; cin >> c >> t;
	while (t--) {
		if (c <= 9) TaskBF::slove();
		else if (15 <= c && c <= 17) TaskC::slove();
	}
	return 0;
}
