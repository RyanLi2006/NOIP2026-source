#include <bits/stdc++.h>
#define ll long long
#define Maxn 500005

using namespace std;

ll SubID, T;
ll n, q, a[Maxn], w[Maxn];
ll val, x, dir, tim, sum[Maxn];
ll l, r, mid, pos, Minl[Maxn];

void BaoLi() {
	cin >> val >> x >> tim;
	if (w[n] < x) {
		cout << val;
		return ;
	} l = 1, r = n, mid = pos = 0;
	while (l <= r) {
		mid = (l + r) >> 1;
		if (x <= w[mid]) { pos = mid, r = mid - 1; }
		else { l = mid + 1; }
	} if (tim < w[pos] - x) {
		cout << val; return ;
	} l = pos - 1, r = pos, dir = 1;
	while (1) {
		if (a[l] > val && val < a[r]) {
			break;
		} if (dir == 1) {
			if (tim < w[r] - x) { break; }
			tim -= (w[r] - x), x = w[r];
			if (val >= a[r]) {
				val += a[r], r ++;
				if (r > n) { break; }
			} else { dir ^= 1; }
		} else {
			if (tim < x - w[l]) { break; }
			tim -= (x - w[l]), x = w[l];
			if (val >= a[l]) {
				val += a[l], l --;
				if (!l) { break; }
			} else { dir ^= 1; }
		}
	} cout << val;
}

void BaoLi2() {
	cin >> val >> x >> tim;
	if (w[n] < x) {
		cout << val;
		return ;
	} l = 1, r = n, mid = pos = 0;
	while (l <= r) {
		mid = (l + r) >> 1;
		if (x <= w[mid]) { pos = mid, r = mid - 1; }
		else { l = mid + 1; }
	} if (tim < w[pos] - x) {
		cout << val; return ;
	} l = pos - 1, r = pos, dir = 1;
	while (val < 30) {
		if (a[l] > val && val < a[r]) {
			cout << val;
			return ;
		} if (dir == 1) {
			if (tim < w[r] - x) { cout << val; return ; }
			tim -= (w[r] - x), x = w[r];
			if (val >= a[r]) {
				val += a[r], r ++;
				if (r > n) { cout << val; return ; }
			} else { dir ^= 1; }
		} else {
			if (tim < x - w[l]) { cout << val; return ; }
			tim -= (x - w[l]), x = w[l];
			if (val >= a[l]) {
				val += a[l], l --;
				if (!l) { cout << val; return ; }
			} else { dir ^= 1; }
		}
	}
	
	int tmp = 0;
	if (dir == 1) {
		tmp = r;
		mid = pos = r - 1;
		l = r, r = n;
		while (l <= r) {
			mid = (l + r) >> 1;
			if (tim >= w[mid] - x) {
				pos = mid, l = mid + 1;
			} else {
				r = mid - 1;
			}
		} cout << val + sum[pos] - sum[tmp - 1];
		return ;
	} else {
		tmp = l;
		mid = pos = l + 1;
		r = l, l = 1;
		while (l <= r) {
			mid = (l + r) >> 1;
			if (tim >= x - w[mid]) {
				pos = mid, r = mid - 1;
			} else {
				l = mid + 1;
			}
		} cout << val + sum[tmp] - sum[pos - 1];
		return ;
	}
}

void BaoLi3() {
	cin >> val >> x >> tim;
	if (tim < w[1] - x) {
		cout << val;
		return ;
	}
	
	tim -= (w[1] - x), x = w[1];
	
	l = 1, r = n, mid = pos = 0;
	while (l <= r) {
		mid = (l + r) >> 1;
		if (val >= Minl[mid]) {
			pos = mid, l = mid + 1;
		} else {
			r = mid - 1;
		}
	}
	
	if (!pos) {
		cout << val;
		return ;
	}
	
	l = 1, r = pos;
	mid = pos = 0;
	while (l <= r) {
		mid = (l + r) >> 1;
		if (tim >= w[mid] - x) {
			pos = mid, l = mid + 1;
		} else {
			r = mid - 1;
		}
	} cout << val + sum[pos];
}

void billtun() {
	cin >> n >> q, sum[0] = 0;
	for (ll i = 1; i <= n; i ++) {
		cin >> a[i], sum[i] = sum[i - 1] + a[i];
	} for (ll i = 1; i <= n; i ++) {
		cin >> w[i];
	}
	
	if (n <= 2000) {
		BaoLi();
		for (ll i = 2; i <= q; i ++) {
			cout << " ", BaoLi();
		} return ;
	} if (10 <= SubID && SubID <= 12) {
		BaoLi2();
		for (ll i = 2; i <= q; i ++) {
			cout << " ", BaoLi2();
		} return ;
	} if (15 <= SubID && SubID <= 17) {
		Minl[1] = a[1];
		for (int i = 2; i <= n; i ++) {
			Minl[i] = max(Minl[i - 1], a[i] - sum[i - 1]);
		}
		
		BaoLi3();
		for (ll i = 2; i <= q; i ++) {
			cout << " ", BaoLi3();
		} return ;
	}
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> SubID >> T;
	while (T --) { billtun(), cout << "\n"; }
	return 0;
}
