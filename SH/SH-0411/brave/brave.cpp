#include <bits/stdc++.h>
#define ll long long
#define endl '\n'
#define getchar getchar_unlocked
using namespace std;

ll SUB, T;
ll n, q;
ll a[500009], x[500009];
ll sum[500009], f[500009], st[500009];

// inline void fastcin(ll &x) {
// 	char ch = getchar();
// 	bool minus = false;
// 	ll ans = 0;
// 	while (ch != '-' && !isdigit(ch))
// 		ch = getchar();
// 	if (ch == '-')
// 		minus = true, ch = getchar();
// 	while (isdigit(ch)) {
// 		ans = ans * 10 + (ch - '0');
// 		ch = getchar();
// 	}
// 	if (minus)
// 		ans = -ans;
// 	x = ans;
// }

inline void solveC() {
	for (int i = 1; i <= n; i++)
		sum[i] = sum[i - 1] + a[i];
	for (int i = 1; i <= n; i++)
		f[i] = max(f[i - 1], a[i] - sum[i - 1]);
	x[0] = -0x3f3f3f3f3f3f3f3f, x[n + 1] = 0x3f3f3f3f3f3f3f3f;
	for (int i = 1; i <= q; i++) {
		ll b, pos, t;
		cin >> b >> pos >> t;
		ll l = 0, r = n + 1;
		while (l < r) {
			ll mid = l + (r - l + 1) / 2;
			if (x[mid] > t + pos) {
				r = mid - 1;
			} else {
				l = mid;
			}
		}
		l = 0;
		while (l < r) {
			ll mid = l + (r - l + 1) / 2;
			if (f[mid] > b)
				r = mid - 1;
			else
				l = mid;
		}
		// printf("%lld ", sum[r] + b);
		cout << sum[r] + b << " ";
	}
} // 12
inline void solveBF() {
	x[0] = -0x3f3f3f3f3f3f3f3f, x[n + 1] = 0x3f3f3f3f3f3f3f3f;
	for (int i = 1; i <= q; i++) {
		bool right = true, rightopen = true, leftopen = true;
		ll b, pos, t;
		cin >> b >> pos >> t;
		ll l = 0, r = n + 1;
		while (l < r) {
			ll mid = l + (r - l) / 2;
			if (x[mid] < pos) {
				l = mid + 1;
			} else {
				r = mid;
			}
		}
		l--;
		while ((rightopen || leftopen) && t >= 0) {
			if (right) {
				t -= x[r] - pos, pos = x[r];
				if (t < 0)
					break;
				if (a[r] > b)
					right = false, rightopen = false;
				else
					rightopen = true, leftopen = true, b += a[r], r++;
			} else {
				t -= pos - x[l], pos = x[l];
				if (t < 0)
					break;
				if (a[l] > b)
					right = true, leftopen = false;
				else
					rightopen = true, leftopen = true, b += a[l], l--;
			}
		}
		// printf("%lld ", b);
		cout << b << " ";
	}
} // 36~56

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	// fastcin(SUB);
	// fastcin(T);
	cin >> SUB >> T;
	while (T--) {
		// fastcin(n);
		// fastcin(q);
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			// fastcin(a[i]);
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			// fastcin(x[i]);
			cin >> x[i];
		if (SUB >= 15 && SUB <= 17) {
			solveC();
		} else {
			solveBF();
		}
		// putchar_unlocked('\n');
		cout << endl;
	}
	return 0;
}
// 100 + [48, 68] = [148, 168]
// this problem is cyan or blue?
// I think this problem is not purple.