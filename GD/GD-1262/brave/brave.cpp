#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 10;
int n, q, c, a[N], x[N];
int X[N << 1], len;
struct Ques {
	int a, x, r; 
}b[N];

inline void Force(int id) {
	int r = upper_bound(x + 1, x + n + 1, b[id].x) - x;
	int l = r - 1;
	bool towards = 1, cannotl = 0, cannotr = 0;
	int att = b[id].a, tim = b[id].r, pos = b[id].x; 
	while ((towards && r <= n) || (!towards && l >= 1)) {
		if (cannotl && cannotr) break;
		if (tim < 0) break;
		if (towards && r <= n) {
			tim -= x[r] - pos;
			if (tim < 0) break;
			pos = x[r];
			if (att >= a[r]) {
				cannotl = cannotr = 0;
				att += a[r];
				r++;	
			} else {
				cannotr = 1;
				towards	= 0;
			}
		} else {
			tim -= pos - x[l];
			if (tim < 0) break;
			pos = x[l];
			if (att >= a[l]) {
				cannotl = cannotr = 0;
				att += a[l];
				l--;	
			} else {
				cannotl = 1;
				towards = 1;
			}
		}
	}
	cout << att;
}

inline void Solve0() {
	cin >> n >> q;
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
	}
	for (int i = 1; i <= n; ++i) {
		cin >> x[i];
		X[++len] = x[i];
	}
	for (int i = 1; i <= q; ++i) {
		cin >> b[i].a >> b[i].x >> b[i].r;
		X[++len] = b[i].x;
		Force(i);
		if (i != q) cout << ' '; 
	}
	cout << '\n';
}

inline void Solve1() {
	cin >> n >> q;
	vector<int> s(n + 1, 0);
	vector<int> mx(n + 1, 0);
	for (int i = 1; i <= n; ++i) {
		cin >> a[i];
		s[i] = s[i-1] + a[i];
		a[i] = a[i] - s[i-1];
		mx[i] = max(mx[i-1], a[i]);
	}
	for (int i = 1; i <= n; ++i) {
		cin >> x[i];
	}
	for (int i = 1; i <= q; ++i) {
		cin >> b[i].a >> b[i].x >> b[i].r;
		int l = 1, r = n, res = 0;
		while (l <= r) {
			int mid = (l + r) >> 1;
			if (mx[mid] <= b[i].a && x[mid] - b[i].x <= b[i].r)
				res = mid, l = mid + 1;
			else r = mid - 1;
		}
		cout << b[i].a + s[res];
		if (i != q) cout << " ";
	}
	cout << '\n';
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	if (15 <= c && c <= 17) {
		while (T--) Solve1();
		return 0;
	}
	while (T--) Solve0();
	return 0;
} 

