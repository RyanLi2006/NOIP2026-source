#include <bits/stdc++.h>

using namespace std;
using ll = long long;

constexpr int N = 5e5;

int testcase, test, n, q, a[N + 1], x[N + 1];
ll sa[N + 1], rmq[__lg(N) + 1][N + 1], rmq2[__lg(N) + 1][N + 1];

ll get_maxv(int l, int r) {
	int lg = __lg(r - l + 1);
	return max(rmq[lg][l], rmq[lg][r - (1 << lg) + 1]);
}

ll get_need(int l, int r) {
	// a[i] - (a[l] + ... + a[i - 1])
	return get_maxv(l, r) + sa[l - 1];
}

ll get_maxv2(int l, int r) {
	int lg = __lg(r - l + 1);
	return max(rmq2[lg][l], rmq2[lg][r - (1 << lg) + 1]);
}


ll get_need2(int l, int r) {
	// a[i] - (a[i + 1] + ... + a[r])
	// a[i] - (sa[r] - sa[i])
	return get_maxv2(l, r) - sa[r];
}

ll get_add(int l, int r) {
	return sa[r] - sa[l - 1];
}

ll b, r;
int y;

int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
//	freopen("brave10.in", "r", stdin);
//	freopen("test.out", "w", stdout);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> testcase >> test;
	for (int nowtest = 1; nowtest <= test; nowtest++) {
		cin >> n >> q;
//		cerr << n << ' ' << q << '\n';
		sa[0] = 0;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			sa[i] = sa[i - 1] + a[i];
			rmq[0][i] = a[i] - sa[i - 1];
			rmq2[0][i] = a[i] + sa[i];
		}
		for (int i = 1; i <= __lg(n); i++)
			for (int j = 1; j + (1 << i) - 1 <= n; j++) {
				rmq[i][j] = max(rmq[i - 1][j], rmq[i - 1][j + (1 << i - 1)]);
				rmq2[i][j] = max(rmq2[i - 1][j], rmq2[i - 1][j + (1 << i - 1)]);
			}
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		for (int i = 1; i <= q; i++) {
			cin >> b >> y >> r;
//			cerr << "ask: " << b << ' ' << y << ' ' << r << '\n';
			int nxt = upper_bound(x + 1, x + 1 + n, y) - x;
			int lst = nxt - 1;
			char dir = 'R';
			int cnt = 0;
			while (r && cnt <= 2) {
//				cerr << b <<' ' << y << ' ' << r << ' ' << x[lst] << ' ' << x[nxt] << '\n';
				if (dir == 'R') {
					int L = nxt - 1, R = n + 1;
					while (L + 1 < R) {
						int mid = L + R >> 1;
						if (get_need(nxt, mid) <= b && x[mid] - y <= r)
							L = mid;
						else
							R = mid;
					}
//					cerr << get_need(nxt, R) << "***\n";
					b += get_add(nxt, L);
					if (R == n + 1 || x[R] - y > r)
						break;
					r -= x[R] - y;
					y = x[R];
					if (nxt == R)
						cnt++;
					else
						cnt = 0;
					nxt = R;
					dir = 'L';
				} else {
					int L = 0, R = lst + 1;
					while (L + 1 < R) {
						int mid = L + R >> 1;
						if (get_need2(mid, lst) <= b && y - x[mid] <= r)
							R = mid;
						else
							L = mid;
					}
//					cerr << "***" << get_need2(L, lst) << "****\n";
					b += get_add(R, lst);
					if (L == 0 || y - x[L] > r)
						break;
					r -= y - x[L];
					y = x[L];
					if (lst == L)
						cnt++;
					else
						cnt = 0; 
					lst = L;
					dir = 'R';
				}
			}
			cout << b << " \n"[i == q];
		}
	}
	return 0;
} 
