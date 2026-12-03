#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
constexpr ll N = 5e5 + 10;
ll c, t, n, q, mx, sum;
ll b, y, r, id, pos, dir, L, R, mid;
array<ll, N> a, x, pre, nxt, ans, min_b;
queue<ll> vis, vis1;
struct BIT {
	array<ll, N> c;
	ll lowbit(ll x) {
		return x & -x;
	}
	void add(ll i, ll x) {
		while(i <= n) {
			c[i] += x, i += lowbit(i);
		}
	}
	ll get(ll i) {
		ll res = 0;
		while(i) {
			res += c[i], i -= lowbit(i);
		}
		return res;
	}
	void reset() {
		for(ll i = 1; i <= n; i++) {
			c[i] = 0;
		}
	}
} B;
ll work(ll b, ll y, ll r, ll pos) {
	dir = 1;
	ll ans = b;
	while(r) {
		if(pos == 0 || pos > n) {
			break;
		}
		r -= abs(x[pos] - y), y = x[pos];
		if(r < 0) {
			break;
		}
		//		cerr << id << ' ' << ans[id] << ' ' << y << ' ' << r << '\n';
		if(ans >= mx) {
			if(dir == 1) {
				L = pos, R = n;
				while(L < R) {
					mid = (L + R + 1) >> 1;
					(x[mid] - y <= r) ? L = mid : R = mid - 1;
				}
				ans += B.get(L) - B.get(pos - 1);
			} else {
				L = 1, R = pos;
				while(L < R) {
					mid = (L + R) >> 1;
					(y - x[mid] <= r) ? R = mid : L = mid + 1;
				}
				ans += B.get(pos) - B.get(L - 1);
			}
			break;
		}
		if(ans >= a[pos]) {
			ans += a[pos], B.add(pos, -a[pos]);
			vis.push(nxt[pos]), vis.push(pre[pos]), vis1.push(pos);
			pre[nxt[pos]] = pre[pos], nxt[pre[pos]] = nxt[pos];
			pos = (dir == 1) ? nxt[pos] : pre[pos];
		} else {
			dir = -dir;
			pos = (dir == 1) ? nxt[pos] : pre[pos];
			if(a[pos] > ans) {
				break;
			}
		}
	}
	while(!vis.empty()) {
		pre[vis.front()] = vis.front() - 1, nxt[vis.front()] = vis.front() + 1;
		vis.pop();
	}
	while(!vis1.empty()) {
		B.add(vis1.front(), a[vis1.front()]);
		vis1.pop();
	}
	return ans;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
		mx = sum = 0;
		for(ll i = 1; i <= n; i++) {
			cin >> a[i];
			B.add(i, a[i]);
			mx = max(mx, a[i]), sum += a[i];
			if(c >= 15 && c <= 17) {
				min_b[i] = max(min_b[i - 1], a[i] - B.get(i - 1));
			}
		}
		for(ll i = 1; i <= n; i++) {
			cin >> x[i];
		}
		for(ll i = 1; i <= n; i++) {
			pre[i] = i - 1, nxt[i] = i + 1, ans[i] = 0;
		}
		for(ll i = 1, b, y, r; i <= q; i++) {
			cin >> b >> y >> r;
			ans[i] = b;
			if(c < 15 || c > 17) {
				if(x[n] < y) {
					continue;
				}
				L = 1, R = n;
				while(L < R) {
					mid = (L + R) >> 1;
					(x[mid] >= y) ? R = mid : L = mid + 1;
				}
				ans[i] = work(b, y, r, L);
			} else {
				L = 0, R = n;
				while(L < R) {
					mid = (L + R + 1) >> 1;
					(min_b[mid] <= b && x[mid] - y <= r) ? L = mid : R = mid - 1;
				}
				ans[i] = b + B.get(L);
			}
		}
		for(ll i = 1; i <= q; i++) {
			cout << ans[i] << " \n"[i == q];
		}
		B.reset();
	}
}
