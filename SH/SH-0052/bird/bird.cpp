#include <bits/stdc++.h>
using namespace std;
const int N = 5010;
const int B = 32768;
const int P = 1e9 + 7;
using i64 = long long;
struct SOLPower {
	i64 p1[B], pB[B];
	SOLPower(i64 p) {
		p1[0] = pB[0] = 1;
		for (int i = 1; i < B; i++) {
			p1[i] = p1[i - 1] * p % P;
		}
		pB[1] = p1[B - 1] * p % P;
		for (int i = 2; i < B; i++) {
			pB[i] = pB[i - 1] * pB[1] % P;
		}
	}
	inline i64 operator()(int x) {
		return pB[x / B] * p1[x % B] % P;
	}
};
std::vector<int> pos[N];
int c, T, n, p, a[N], b[N], L[N], R[N];
inline bool check(void) {
	for (int i = 0; i <= n; i++) {
		L[i] = n, R[i] = 1;
	}
	L[0] = 1, R[0] = n;
	L[n + 1] = 1, R[n + 1] = n;
	for (int i = 1; i <= n; i++) {
		if (a[i] != 0 && b[i] == 0) return false;
		if (a[i] != b[i] || b[i] == i) {
			L[b[i]] = min(L[b[i]], i);
			R[b[i]] = max(R[b[i]], i);
		}
	}
	std::vector<int> tmp(n + 1);
	for (int i = 1; i <= n; i++) {
		for (int j = L[i]; j <= R[i]; j++) tmp[j] = 1;
	}
	for (int i = 1; i <= n; i++) {
		if (!tmp[i] || i == b[i]) continue;
		for (int j = i + 1; j <= n; j++) {
			if (!tmp[j] || j == b[j]) continue;
			if (i <= b[j] && b[j] <= b[i] && b[i] <= j) {
				return false;
			}
			if (b[j] <= i && i <= j && j <= b[i]) {
				return false;
			}
		}
	}
	for (int l = 1, r = 1; l <= n; l = r) {
		if (b[l] == 0) { r++; continue; }
		while (r <= n && b[r]) r++;
		for (int i = l; i < r; i++) {
			if (b[i] < l || b[i] >= r) return false;
		}
	}
	return true;
}
inline void solve(void) {
	cin >> n >> p;
	SOLPower pw(p), pn(n + 1);
	for (int i = 1; i <= n; i++) {
		cin >> a[i], b[i] = a[i];
	}

	i64 ans = 0;
	for (int i = 0; i < pn(n); i++) {
		for (int x = i, j = 1; j <= n; j++) {
			b[j] = x % (n + 1), x /= n + 1;
		}
		int s = accumulate(b + 1, b + 1 + n, 0);
		if (check()) {
			ans += pw(s);
		}
	}
	cout << ans << '\n';
}
inline void optimizeIO(void) {
	ios::sync_with_stdio(false);
	cin.tie(NULL), cout.tie(NULL);
}
int main(void) {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	optimizeIO(), cin >> c >> T;
	while (T--) solve();
	return 0;
}
