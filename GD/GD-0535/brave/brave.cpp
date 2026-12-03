//#include <iostream>
//#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
//#define int long long

//using std::cin;
//using std::cout;
//using std::ios;
//using std::lower_bound;

long long c, T, n, q, a[500010], x[500010], L, R, gap[500010], sum[500010], b, y, r, cur, dist;
bool face;

long long read() {
	long long x = 0, f = 1;
	char c = getchar();
	while (c < '0' || c > '9') {
		if (c == '-') f = -1;
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		x = (x << 3) + (x << 1) + (c - 48);
		c = getchar();
	}
	return x * f;
}

void S() {
	face = 1;
//	b = read(), y = read(), r = read();
	cin >> b >> y >> r;
	L = lower_bound(x + 1, x + 1 + n, y) - (x + 1);
	if (L == n) {
		cout << b << " ";
		return;
	}
	R = L + 1;
	if (r - (x[R] - y) < 0) {
		cout << b << " ";
		return;
	}
	cur = R;
	r -= (x[R] - y);
	if (b >= a[R]) {
		b += a[R], R++;
		if (R > n) {
			cout << b << " ";
			return;
		}
	}
	else face = 0;
	while (1) {
//		cout << "(" << cur << ") ";
//		cout << "face = " << face << "\tcur = " << cur << "\n";
		if (b < a[L] && b < a[R]) {
			cout << b << " ";
			return;
		}
		dist = (face ? sum[R] - sum[cur] : sum[cur] - sum[L]);
		if (r - dist < 0) {
			cout << b << " ";
			return;
		}
		if (face) {
			cur = R;
			if (b >= a[R]) {
				b += a[R], R++;
				if (R > n) {
					cout << b << " ";
					return;
				}
			} else face = 0;
		} else {
			cur = L;
			if (b >= a[L]) {
				b += a[L], L--;
				if (L < 0) {
					cout << b << " ";
					return;
				}
			} else face = 1;
		}
		r -= dist;
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--) {
		cin >> n >> q;
		for (int i = 1; i <= n; i++) cin >> a[i];
		sum[1] = gap[1] = 0;
		for (int i = 1; i <= n; i++) {
			cin >> x[i];
			if (i >= 2) {
				gap[i] = x[i] - x[i - 1];
				sum[i] = sum[i - 1] + gap[i];
			}
		}
		while (q--) S();
		cout << "\n";
	}
	return 0;
}
