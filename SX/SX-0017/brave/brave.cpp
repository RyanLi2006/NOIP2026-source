#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t, n, q;

struct node {
	ll x, pos;
} a[1000005];

ll ps[1000005], top[2], sum[1000005], m[1000005];

void solve() {
	cin >> n >> q;
	ll maxx = 0;
	for (ll i = 1; i <= n; i++) {
		cin >> a[i].x;
		maxx = max(maxx, a[i].x);
		sum[i] = sum[i - 1] + a[i].x;
	}
	sum[n + 1] = sum[n];
	for (ll i = 1; i <= n; i++) {
		cin >> a[i].pos;
		ps[i] = a[i].pos;
	}
	while (q--) {
		ll b, y, r;
		cin >> b >> y >> r;
		ll near = upper_bound(ps + 1, ps + n + 1, y) - ps;
		top[0] = near;
		top[1] = near - 1;
		ll now = 0;
		ll step[2] = {1, 1};
		bool flag = 0;
		while (true) {
			if (r == 0)
				break;
			if ((now == 0 && top[now] == n + 1) || (now == 1 && top[now] == 0))
				break;
			step[now] = 0;
			while (true) {
				if ((now == 0 && top[now] == n + 1) || (now == 1 && top[now] == 0))
					break;
				if (abs(y - ps[top[now]]) > r) {
					r = 0;
					break;
				}
				r -= abs(y - ps[top[now]]);
				y = ps[top[now]];
				if (b >= a[top[now]].x)
					b += a[top[now]].x;
				else
					break;
				if (now == 0)
					top[now]++;
				else
					top[now]--;
				step[now]++;
				if (b >= maxx) {
					flag = 1;
					break;
				}
			}
			if (flag)
				break;
			if (r == 0)
				break;
			if ((now == 0 && top[now] == n + 1) || (now == 1 && top[now] == 0))
				break;
			if (step[now] == 0 && step[now ^ 1] == 0)
				break;
			now ^= 1;
		}
		if (flag && r > 0) {
			if (now == 0) {
				ll p = upper_bound(ps + 1, ps + n + 1, y + r) - ps;
				if (p >= top[now])
					b += max(0ll, sum[p - 1] - sum[top[now] - 1]);
			} else {
				ll p = lower_bound(ps + 1, ps + n + 1, y - r) - ps;
				if (p <= top[now])
					b += max(0ll, sum[top[now]] - sum[p - 1]);
			}
		}
		cout << b;
		if (q != 0)
			cout << " ";
	}
	cout << endl;
	for (ll i = 0; i <= n + 1; i++)
		sum[i] = 0;
}

void solve2() {
	cin >> n >> q;
	for (ll i = 1; i <= n; i++) {
		cin >> a[i].x;
		sum[i] = sum[i - 1] + a[i].x;
	}
	for (ll i = 1; i <= n; i++)
		cin >> a[i].pos;
	m[1] = a[1].x;
	for (ll i = 2; i <= n; i++) {
		if (m[i - 1] + sum[i - 1] < a[i].x)
			m[i] = a[i].x - sum[i - 1];
		else
			m[i] = m[i - 1];
	}
	while (q--) {
		ll b, y, rr;
		cin >> b >> y >> rr;
		ll l = 0, r = n;
		while (l < r) {
			ll mid = (l + r + 1) >> 1;
			if (b >= m[mid] && a[mid].pos - y <= rr)
				l = mid;
			else
				r = mid - 1;
		}
		cout << b + sum[l];
		if (q != 0)
			cout << " ";
	}
	cout << endl;
	for (ll i = 0; i <= n; i++)
		m[i] = sum[i] = 0;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		if (c >= 15 && c <= 17)
			solve2();
		else
			solve();
	}
}
//15 1
//6 1
//5 12 13 26 79 30
//1 4 9 12 15 20