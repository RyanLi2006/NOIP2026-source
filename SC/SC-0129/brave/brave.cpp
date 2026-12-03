/*
noip T2
小清新性质+st表
*/
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn = 1e6+10;
ll n, q, c, tim;
ll a[maxn], apos[maxn];
ll myLog2[maxn];
ll stR[maxn][30], pre[maxn];
ll stL[maxn][30], bac[maxn];
const ll inf = 1e18;
void init_stR() {
	ll mp = 1;
	myLog2[1] = 0;
	for (ll i = 2; i <= n; i++) {
		if (i >= (1 << (mp + 1)))mp++;
		myLog2[i] = mp;
	}
	for (ll p = 1; p <= (ll)(myLog2[n]); p++) {
		for (ll i = 1; i + (1 << p) - 1 <= n; i++) {
			stR[i][p] = max(stR[i][p - 1], stR[i + (1 << (p - 1))][p - 1]);
		}
	}
}
void init_stL() {
	ll mp = 1;
	myLog2[1] = 0;
	for (ll i = 2; i <= n; i++) {
		if (i >= (1 << (mp + 1)))mp++;
		myLog2[i] = mp;
	}
	for (ll p = 1; p <= (ll)(myLog2[n]); p++) {
		for (ll i = 1; i + (1 << p) - 1 <= n; i++) {
			stL[i][p] = max(stL[i][p - 1], stL[i + (1 << (p - 1))][p - 1]);
		}
	}
}
ll get_max_R(ll l, ll r) {
	ll g = (ll)(myLog2[r - l + 1]);
	return max(stR[l][g], stR[r - (1 << g) + 1][g]);
}
ll get_max_L(ll l, ll r) {
	ll g = (ll)(myLog2[r - l + 1]);
	return max(stL[l][g], stL[r - (1 << g) + 1][g]);
}
ll get_Wall_r(ll l, ll r, ll x) { // 包含这两个墙
	if (l > r)return r + 1;
	if (get_max_R(l, r) <= x)return r + 1;
	ll tl = l;
	while (l < r) {
		ll mid = l + (r - l) / 2;
		if (get_max_R(tl, mid) <= x)l = mid + 1;
		else r = mid;
	}
	if (l > tl && get_max_R(tl, l - 1) > x)return l - 1;
	else if (get_max_R(tl, l) > x)return l;
	return l + 1;
}
ll get_Wall_l(ll l, ll r, ll x) {
	if (l > r)return l - 1;
	if (get_max_L(l, r) <= x)return l - 1;
	ll tr = r;
	while (l < r) {
		ll mid = l + (r - l) / 2;
		if (get_max_L(mid, tr) <= x)r = mid;
		else l = mid + 1;
	}
	if (l < tr && get_max_L(l + 1, tr) > x)return l + 1;
	else if (get_max_L(l, tr) > x)return l;
	return l - 1;
}
ll get_idx(ll mp) {
	ll l = 1, r = n + 1;
	while (l < r) {
		ll mid = l + (r - l) / 2;
		if (apos[mid] <= mp)l = mid + 1;
		else r = mid;
	}
	return l - 1;
}
void solve() {
	cin >> n >> q;
	for (ll i = 1; i <= n; i++) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	bac[n] = a[n];
	bac[n + 1] = 0;
	for (ll i = n - 1; i >= 1; i--) {
		bac[i] = a[i] + bac[i + 1];
	}
	for (ll i = 1; i <= n; i++)cin >> apos[i];
	apos[0] = -inf;
	for (ll i = 1; i <= n; i++)stR[i][0] = a[i] - pre[i - 1];
	for (ll i = 1; i <= n; i++)stL[i][0] = a[i] - bac[i + 1];

	init_stR();
	init_stL();



	while (q--) {
		ll x, _pos, t;
		cin >> x >> _pos >> t;
		ll stspos = get_idx(_pos), fx = 1, lpos = stspos, rpos = stspos + 1; //没有击败这两个
//		cout<<lpos<<' '<<rpos<<'\n';
		/*
		0 1
		6 1
		30 30 1 1 1 1
		-6 -4 -2 0 2 4
		29 -5 1
		*/
		bool l_stop_flag = false, r_stop_flag = false;
		while (1) {

			if (l_stop_flag && r_stop_flag) {
//				cout<<1;
				break;
			}

			if (fx) {
//				cout<<pre[rpos-1]<<'\n';

				ll k = get_Wall_r(rpos, n, x - pre[rpos - 1]);
//				cout<<rpos<<' '<<x-pre[rpos-1]<<'\n';
//				cout<<k<<'\n';
				if (k > n) {
					if (t < apos[n] - _pos) {
						ll g = get_idx(_pos + t);
						ll pls = pre[g] - pre[rpos - 1];
						if (pls < 0)pls = 0;
						x += pls;
						break;
					} else {
						x += pre[n] - pre[rpos - 1];
//						cout<<1;
						break;
					}
				}
				if (k == rpos)r_stop_flag = true;
				else r_stop_flag = false;
				if (t < apos[k] - _pos) {
					ll g = get_idx(_pos + t);
					if (pre[g] - pre[rpos - 1] <= 0)break;
					x += pre[g] - pre[rpos - 1];
//					cout<<1;
					break;
				}
//				cout<<x;
				x += pre[k - 1] - pre[rpos - 1];
//				cout<<pre[k-1]-pre[rpos-1];
//				cout<<x;
				t -= apos[k] - _pos;
				_pos = apos[k];
				rpos = k;

			} else {
				/*
				1 1
				6 1
				3 1000000000 81 3 3 9
				170 176 194 198 207 217
				3 208 32
				*/
				ll k = get_Wall_l(1, lpos, x - bac[lpos + 1]);
//				cout<<k<<' '<<t<<'\n';
				if (k < 1) {
//					cout<<1;
					if (t < _pos - apos[1]) {
//						cout<<1;
						ll g = get_idx(_pos - t);
//						cout<<t<<' '<<_pos<<' '<<g<<'\n';
						ll pls = pre[lpos] - pre[g];
						if (_pos - t == apos[g])pls += a[g];
						if (pls < 0)pls = 0;
						x += pls;
//						cout<<1;
						break;
					} else {
						x += pre[lpos] ;
//						cout<<1;
						break;
					}
				}
				if (k == lpos)l_stop_flag = true;
				else l_stop_flag = false;
//				cout<<k<<' '<<lpos<<'\n';
				if (t < _pos - apos[k]) {
//					cout<<1;
					ll g = get_idx(_pos - t);
					ll pls = pre[lpos] - pre[g];
					if (pls < 0) {
						pls = 0;
						break;
					}
					x += pls;
//					cout<<1;
					if (apos[g] == _pos - t)x += a[g];
					break;
				}
//				cout<<pre[lpos]-pre[k]<<' '<<x<<'\n';
				x += pre[lpos ] - pre[k];
				t -=  _pos - apos[k];
				_pos = apos[k];
				lpos = k;
//				cout<<1;
			}
			fx = 1 - fx;
		}
		if (q)cout << x << ' ';
		else cout << x << '\n';
	}
}

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	cin >> c >> tim;
	while (tim--) {
		solve();
	}
}

