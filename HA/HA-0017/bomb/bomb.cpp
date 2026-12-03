#include<bits/stdc++.h>
#define rep(i, a, b) for(int i = (a); i <= (b); ++ i)
#define per(i, a, b) for(int i = (a); i >= (b); -- i)
#define ll long long
#define pii pair<ll, ll>
#define fi first
#define se second
#define pb push_back
using namespace std;
#define N 200005
#define inf 0x3f3f3f3f3f3f3f3f

ll C, n, q, a[N], b[N], l[N], r[N];
vector<ll> v[N];

ll F(ll x, ll w) { return max(l[x - 1], r[x + w]); }

void solution() {
	cin >> n >> q; bool fA = 1;
	rep(i, 1, n) cin >> a[i] >> b[i], v[i].clear();
	rep(i, 1, n - 1) {
		ll x, y; cin >> x >> y;
		v[x].pb(y), v[y].pb(x);
		if(x != i || y != i + 1) fA = 0;
	}
	if(fA) {
		ll lst = 0; r[n + 1] = 0;
		rep(i, 1, n) lst = min(a[i] + lst, b[i]), l[i] = max(l[i - 1], lst);
		lst = 0;
		per(i, n, 1) lst = min(a[i] + lst, b[i]), r[i] = max(r[i + 1], lst);
	}
//	ll res = inf;
//	rep(i, 1, n) res = min(res, max(l[i - 1], r[i + 1]));
//	cout << res << "\n";
	while(q --) {
		ll w, cw; cin >> w >> cw;
//		cerr << w << " ";
		if(fA) {
			w = min(w + 1, n);
			ll l = 1, r = n - w + 1, res = inf;
			while(r - l >= 3) {
				ll lmid = l + (r - l) / 3, rmid = r - (r - l) / 3;
				if(F(lmid, w) < F(rmid, w)) r = rmid;
				else l = lmid;
			}
//			cerr << l << " " << r << "\n";
			rep(i, l, r) res = min(res, F(i, w));
			if(res == inf) cout << "0 ";
			else cout << res << " ";
			continue;
		}
		cout << "0 ";
	}
	cout << "\n";
	return;
}

int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);

	ios::sync_with_stdio(0), cin.tie(0);
	ll tas = 1; cin >> C >> tas;
	rep(i, 1, tas) solution();
	return 0;
}

