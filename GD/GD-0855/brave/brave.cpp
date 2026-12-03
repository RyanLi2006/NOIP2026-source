#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e5 + 10;
ll a[N], x[N], t[N * 4], n, q;
ll sum[N];
void build(ll p, ll l, ll r) {
	if(l == r) {
		t[p] = a[l];
		return ;
	}
	ll mid = (l + r) / 2;
	build(p * 2, l, mid);
	build(p * 2 + 1, mid + 1, r);
	t[p] = max(t[p * 2], t[p * 2 + 1]);
}
ll query(ll p, ll l, ll r, ll x, ll y) {
	if(x <= l && r <= y) return t[p];
	ll ret = -1e18, mid = (l + r) / 2;
	if(x <= mid) ret = max(ret, query(p * 2, l, mid, x, y));
	if(y > mid) ret = max(ret, query(p * 2 + 1, mid + 1, r, x, y));
	return ret; 
}
ll find(ll st) {
	ll l = 0, r = n;
	while(l + 1 < r) {
		ll mid = (l + r) / 2;
		if(x[mid] >= st) r = mid;
		else l = mid;
	}
	return r;
}
ll findr(ll ed) {
	ll l = 1, r = n + 1;
	while(l + 1 < r) {
		ll mid = (l + r) / 2;
		if(x[mid] <= ed) l = mid;
		else r = mid;
	}
	return l;
}
ll findl(ll ed) {
	ll l = 0, r = n;
	while(l + 1 < r) {
		ll mid = (l + r) / 2;
		if(x[mid] >= ed) r = mid;
		else r = mid;
	}
	return r;
} 
bool er(ll &b, ll &xb, ll &t, ll &sl, ll &sr) {
	if(b < a[xb]) return 0;
	ll l = xb, r = n + 1;
	while(l + 1 < r) {
		ll mid = (l + r) / 2;
		if(query(1, 1, n, xb, mid) <= b) l = mid;
		else r = mid;
	}
	ll tr = abs(x[l + 1] - x[xb]); 
	if(t >= tr) {
		t -= tr;
		b += sum[l] - sum[xb - 1];
		xb = l + 1;
		sr = xb;
	}
	else {
		l = findr(t + x[xb]);
		t = 0;
		b += sum[l] - sum[xb - 1];
		xb = l;
		sr = l + 1;
		return 0;
	}
	return 1;
}
bool el(ll &b, ll &xb, ll &t, ll &sl, ll &sr) {
	if(b < a[xb]) return 0;
	ll l = 0, r = xb;
	while(l + 1 < r) {
		ll mid = (l + r) / 2;
		if(query(1, 1, n, mid, xb) <= b) r = mid;
		else l = mid;
	}
	ll tr = abs(x[xb] - x[r]); 
	if(t >= tr) {
		t -= tr;
		b += sum[xb] - sum[r - 1];
		xb = r - 1;
		sl = xb;
	}
	else {
		r = findl(x[xb] - t);
		t = 0;
		b += sum[xb] - sum[r - 1];
		xb = r;
		sl = r - 1;
		return 0;
	}
	return 1;
}
int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin); 
	freopen("brave.out", "w", stdout); 
	ll t, c;
	cin >> c >> t;
	while(t -- ) {
		cin >> n >> q;
		for(ll i = 1; i <= n; i ++ ) {
			cin >> a[i];
			sum[i] = sum[i - 1] + a[i];
		}
		for(ll i = 1; i <= n; i ++ ) cin >> x[i];
		x[0] = -1e18, x[n + 1] = 1e18;
		build(1, 1, n);
		while(q -- ) {
			ll b, st, r, xb, sl, sr;
			cin >> b >> st >> r;
			xb = find(st);
			if(r < abs(x[xb] - st)) {
				cout << b << " " ;
				continue ;
			}
			sl = xb - 1;
			sr = xb;
			r -= abs(x[xb] - st);
			bool flag = 1;
			while(flag) {
				flag = 0;
				while(er(b, xb, r, sl, sr)) {
					flag = 1;
				}
				if(r == 0) break ; 
				ll tr = abs(x[xb] - x[sl]);
				if(r < tr) break ;
				r -= tr;
				xb = sl;
				while(el(b, xb, r, sl, sr)) {
					flag = 1;
				}
				if(r == 0) break ; 
				tr = abs(x[sr] - x[xb]);
				if(r < tr) break ;
				r -= tr;
				xb = sr;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
}
/*
0 1
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000
*/

