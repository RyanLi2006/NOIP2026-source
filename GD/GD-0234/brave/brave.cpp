#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
constexpr int N = 5e5;
int T;
int n, q;
int a[N + 5], x[N + 5];
LL s[N + 5];
int stk1[N + 5][31], top1[N + 5];
int stk2[N + 5][31], top2[N + 5];
template<typename T>
inline void read(T &x) {
	static_assert(is_integral<T>());
	x = 0;
	bool flag = false;
	int ch = getchar();
	while (ch < 48 || ch > 57) {
		flag |= ch == 45;
		ch = getchar();
	}
	while (ch >= 48 && ch <= 57) {
		x = (x << 3) + (x << 1) + (ch ^ 48);
		ch = getchar();
	}
	if (flag) x = -x;
}
void solve() {
	read(n), read(q); 
	for (int i = 1; i <= n; i++) {
		read(a[i]);
		s[i] = s[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i++) read(x[i]);
	for (int i = 1; i <= n; i++) {
		top1[i] = 0;
		for (int j = 1; j <= top1[i - 1]; j++) {
			int p = stk1[i - 1][j];
			if (a[p] > s[i] - s[p]) stk1[i][++top1[i]] = p;
		}
		stk1[i][++top1[i]] = i; 
	}
	top2[n + 1] = 0;
	for (int i = n; i >= 1; i--) {
		top2[i] = 0;
		for (int j = 1; j <= top2[i + 1]; j++) {
			int q = stk2[i + 1][j];
			if (a[q] > s[q - 1] - s[i - 1])
				stk2[i][++top2[i]] = q;
		}
		stk2[i][++top2[i]] = i;
	}
	for (int _ = 1; _ <= q; _++) {
		int b, y;
		LL t;
		read(b), read(y), read(t); 
		int r = lower_bound(x + 1, x + n + 1, y) - x, l = r - 1;
		int p = l, q = r, i = top1[p], j = top2[q], op = 1, now = y;
		while (true)
			if (op) {
				int pos = stk2[q][j];
				if (!j || now + t < x[pos]) {
					r = max(r, int(upper_bound(x + 1, x + n + 1, now + t) - x));
					break;
				}
				if (a[pos] <= s[pos - 1] - s[l] + b)
					r = pos + 1, t -= x[pos] - now, now = x[pos], j--;
				else {
					r = pos, t -= x[pos] - now, now = x[pos], op = 0;
					if (a[l] > s[pos - 1] - s[l] + b) break;
				}
			} else {
				int pos = stk1[p][i];
				if (!i || now - t > x[pos]) {
					l = min(l, int(lower_bound(x + 1, x + n + 1, now - t) - x - 1));
					break;
				}
				if (a[pos] <= s[r - 1] - s[pos] + b)
					l = pos - 1, t -= now - x[pos], now = x[pos], i--;
				else {
					l = pos, t -= now - x[pos], now = x[pos], op = 1;
					if (a[r] > s[r - 1] - s[pos] + b) break;
				}
			}
		cout << s[r - 1] - s[l] + b << ' ';
	}
	cout << '\n';
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cout.tie(nullptr);
	read(T), read(T);
	while (T--) solve();
	return 0;
}
