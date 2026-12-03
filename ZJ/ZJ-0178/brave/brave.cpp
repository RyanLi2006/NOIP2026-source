#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 5, M = 21;
ll c, T;
ll n, q, a[N], x[N], b[N], y[N], r[N], s1[N], s2[N], t1[N], t2[N], st1[N][M], st2[N][M];

void build1() {
	for(ll i = 1; i <= n; i++) {
		st1[i][0] = t1[i];
	}
	for(ll j = 1; j <= 20; j++) {
		for(ll i = 1; i + (1 << j) - 1 <= n; i++) {
			st1[i][j] = max(st1[i][j - 1], st1[i + (1 << (j - 1))][j - 1]);
		}
	}
	return ;
}

void build2() {
	for(ll i = 1; i <= n; i++) {
		st2[i][0] = t2[i];
	}
	for(ll j = 1; j <= 20; j++) {
		for(ll i = n; i - (1 << j) + 1 >= 1; i--) {
			st2[i][j] = max(st2[i][j - 1], st2[i - (1 << (j - 1))][j - 1]);
		}
	}
	return ;
}

ll query1(ll k, ll m) {
	ll j = 20;
	while(j >= 0) {
		if(k + (1 << j) <= n && st1[k + 1][j] <= m) {
			k += (1 << j);
		}
		j--;
	}
	return k;
}

ll query2(ll k, ll m) {
	ll j = 20;
	while(j >= 0) {
		if(k - (1 << j) >= 1 && st2[k - 1][j] <= m) {
			k -= (1 << j);
		}
		j--;
	}
	return k;
}

ll find_idx1(ll xx) {
	ll L = 1, R = n;
	while(L <= R) {
		ll mid = (L + R) / 2;
		if(x[mid] > xx) {
			R = mid - 1;
		}
		else {
			L = mid + 1;
		}
	}
	return R;
}

ll find_idx2(ll xx) {
	ll L = 1, R = n;
	while(L <= R) {
		ll mid = (L + R) / 2;
		if(x[mid] >= xx) {
			R = mid - 1;
		}
		else {
			L = mid + 1;
		}
	}
	return L;
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while(T--) {
		cin >> n >> q;
		for(ll i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for(ll i = 1; i <= n; i++) {
			cin >> x[i];
		}
		for(ll i = 1; i <= q; i++) {
			cin >> b[i] >> y[i] >> r[i];
		}
		s1[0] = 0;
		s1[1] = a[1];
		for(ll i = 2; i <= n; i++) {
			s1[i] = s1[i - 1] + a[i];
		}
		for(ll i = 1; i <= n; i++) {
			t1[i] = a[i] - s1[i - 1];
		}
		s2[n + 1] = 0;
		s2[n] = a[n];
		for(ll i = n - 1; i >= 1; i--) {
			s2[i] = s2[i + 1] + a[i];
		}
		for(ll i = 1; i <= n; i++) {
			t2[i] = a[i] - s2[i + 1];
		}
		build1();
		build2();
		for(ll i = 1; i <= q; i++) {
			ll start = find_idx1(y[i]);
			if(start == n) {
				if(i != q) cout << b[i] << " ";
				else cout << b[i];
				continue;
			}
			ll end1 = query1(start, b[i] - s1[start]);
			if(end1 == n) {
				ll end = find_idx1(y[i] + r[i]);
				b[i] += s1[end] - s1[start];
				if(i != q) cout << b[i] << " ";
				else cout << b[i];
				continue;
			}
			else {
				if(y[i] + r[i] >= x[end1 + 1]) {
					b[i] += s1[end1] - s1[start];
					r[i] -= x[end1 + 1] - y[i];
					y[i] = x[end1 + 1];
				}
				else {
					ll end = find_idx1(y[i] + r[i]);
					b[i] += s1[end] - s1[start];
					if(i != q) cout << b[i] << " ";
					else cout << b[i];
					continue;
				}
			}
			if(start == 0) {
				if(i != q) cout << b[i] << " ";
				else cout << b[i];
				continue;
			}
			ll end2 = query2(start + 1, b[i] - s2[start + 1]);
			if(end2 == 1) {
				ll end = find_idx2(y[i] - r[i]);
				if(end <= start) b[i] += s2[end] - s2[start + 1];
			}
			else {
				if(y[i] - r[i] <= x[end2]) {
					b[i] += s2[end2] - s2[start + 1];
				}
				else {
					ll end = find_idx2(y[i] - r[i]);
					if(end <= start) b[i] += s2[end] - s2[start + 1];
				}
			}
			if(i != q) cout << b[i] << " ";
			else cout << b[i];
		}
		cout << endl;
	}
	return 0;
}
