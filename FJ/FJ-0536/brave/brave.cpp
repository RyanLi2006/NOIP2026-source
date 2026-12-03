#include<bits/stdc++.h>
using namespace std;
constexpr int N = 5e5, L = 20;
using ll = long long;
ll a[N + 5], x[N + 5], lg[N + 5], A[N + 5], n;
ll str[L][N + 5], stl[L][N + 5]; 
ll pres(ll l, ll r) { if(l > r) return 0; return A[r] - A[l - 1]; }
ll askl(ll l, ll r) {
	ll d = lg[r - l + 1];
	return max(stl[d][l], stl[d][r - (1 << d) + 1]);
}
ll askr(ll l, ll r) {
	ll d = lg[r - l + 1];
	return max(str[d][l], str[d][r - (1 << d) + 1]);
}
pair<ll, ll> brvr(ll ps, ll v, ll t) {
	// use l!!!!!!!don't forget!!!!
	if(askl(ps, n) + A[ps - 1] - v <= 0) {
		if(x[ps] + t >= x[n]) return {0, 2};
		ll z = upper_bound(x + 1, x + n + 1, x[ps] + t) - x - 1;
		return {z, 0};
	}
	if(a[ps] > v) return {ps, 1};
	ll as = 0, vv = -2;
	for(ll dd = 0; (1 << dd) + ps <= n; ++dd) {
		if(askl(ps, ps + (1 << dd)) + A[ps - 1] - v > 0) {
			break;
		} else {
			as = (1 << dd); vv = dd - 1;
		}
	} 
	for(ll z = vv; z >= 0; --z) {
		if(ps + as + (1 << z) <= n && askl(ps, ps + as + (1 << z)) + A[ps - 1] - v <= 0) 
		  as += (1 << z);
	}
	if(x[as + 1 + ps] - x[ps] <= t) return {as + 1 + ps, 1};
	ll z = upper_bound(x + 1, x + n + 1, x[ps] + t) - x - 1;
	return {z, 0};
}
pair<ll, ll> brvl(ll ps, ll v, ll t) {
	// use r!!!!!!!don't forget!!!!
	if(askr(1, ps) + pres(ps + 1, n) - v <= 0) {
		if(x[ps] - t <= x[1]) return {0, 2};
		ll z = lower_bound(x + 1, x + n + 1, x[ps] - t) - x;
		return {z, 0};
	}
	if(a[ps] > v) return {ps, 1};
	ll as = 0, vv = -2;
	for(ll dd = 0; ps - (1 << dd) >= 1; ++dd) {
		if(askr(ps - (1 << dd), ps) + pres(ps + 1, n) - v > 0) {
			break;
		} else {
			as = (1 << dd); vv = dd - 1;
		}
	} 
	for(ll z = vv; z >= 0; --z) {
		if(ps - as - (1 << z) >= 1 && askr(ps - as - (1 << z), ps) + pres(ps + 1, n) - v <= 0) 
		  as += (1 << z);
	}
	if(x[ps] - x[ps - as - 1] <= t) return {ps - as - 1, 1};
	ll z = lower_bound(x + 1, x + n + 1, x[ps] - t) - x;
		return {z, 0};
}
void solve() {
	int q; cin >> n >> q;
	for(int i = 1; i <= n; ++i) cin >> a[i], A[i] = A[i - 1] + a[i]; 
	for(int i = 1; i <= n; ++i) cin >> x[i];
	for(int i = 1; i <= n; ++i) stl[0][i] = a[i] - A[i - 1];
	for(int i = 1; i <= n; ++i) str[0][i] = a[i] - pres(i + 1, n);
	for(int j = 1; j < L; ++j) for(int i = 1; i + (1 << j) - 1 <= n; ++i) {
		stl[j][i] = max(stl[j - 1][i], stl[j - 1][i + (1 << j - 1)]);
		str[j][i] = max(str[j - 1][i], str[j - 1][i + (1 << j - 1)]); 
	}
	for(int qwq = 1; qwq <= q; ++qwq) {
		ll b, y, r; cin >> b >> y >> r;
		ll d = lower_bound(x + 1, x + n + 1, y) - x;
		if(x[d] - y > r || d == n + 1) {
			if(qwq < q)cout << b << " "; else cout << b;
			continue;
		}
		r -= x[d] - y;
		ll ff = 1, lstr = d + 1, lstl = d - 1;
		vector<ll> tt;
		while(1) {
			//cout << "pos:" << d << " " << "brave:" << b << " " << "time:" << r << endl;
			//cout << "ff: " << ff << " " << lstl << " " << lstr << endl; 
			if(tt.size() >= 2 && tt[tt.size() - 2] == b) break;
			tt.push_back(b);
			if(ff == 1) {
				pair<ll, ll> p = brvr(d, b, r);
				//cout << "!1 " << p.first << " " << p.second << endl;
				ll dt = n;
				if(p.second != 2) dt = p.first;
				if(p.second == 0 || p.second == 2) {
					b += A[dt] - A[d - 1]; break;
				} else {
					b += A[dt - 1] - A[d - 1];
					r -= x[dt] - x[d];
					lstr = dt;
					if(lstl == 0 || r < x[dt] - x[lstl]) break;
					r -= x[dt] - x[lstl];
					ff = -1; d = lstl;
				}
			} else {
				pair<ll, ll> p = brvl(d, b, r);
				//cout << "!0 " << p.first << " " << p.second << endl;
				ll dt = 1;
				if(p.second != 2) dt = p.first;
				if(p.second == 0 || p.second == 2) {
					b += A[d] - A[dt - 1]; break;
				} else {
					b += A[d] - A[dt];
					r -= x[d] - x[dt];
 					lstl = dt;
					if(lstr > n || r < x[lstr] - x[dt]) break;
					r -= x[lstr] - x[dt];
					ff = 1; d = lstr;
				}
			}
		}
		if(qwq < q)cout << b << " "; else cout << b;
	}
	cout << '\n';
}
int main() {
	// don't forget change your freopen!!!!!!!!
	// don't forget change your freopen!!!!!!!!
	// don't forget change your freopen!!!!!!!!
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout); 
	ios::sync_with_stdio(0), cin.tie(0);
	for(int i = 2; i <= N; ++i) lg[i] = lg[i / 2] + 1;
	int c, t; cin >> c >> t;
	while(t--) solve();
	return 0;
}
