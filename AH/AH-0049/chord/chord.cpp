#include <bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, a, b) for (int i = (a); i <= (b); i ++)
#define per(i, a, b) for (int i = (a); i >= (b); i --)
int a, b;
const int N = 1e5 + 10;
int pr[N], nop[N];
int cnt = 0;
void Euler() {
	nop[0] = nop[1] = 1;
	rep(i, 2, N - 10) {
		if(!nop[i]) pr[++ cnt] = i;
		rep(j, 1, cnt) {
			if(pr[j] * i > N - 10) break ;
			nop[pr[j] * i] = 1;
			if(i % pr[j] == 0) break ;
		}
	}
}
typedef pair <int, int> pii;
int qpow(int x, int a) {
	int res = 1;
	while (a) {
		if(a & 1) res = res * x;
		x = x * x;
		a >>= 1;
	}
	return res;
}
void solve() {
	cin >> a >> b;
	if(a == b) {
		cout << a << endl;
		return ;
	}
	if(a > b) swap(a, b);
	int del = b - a;
	int g = del / a;
	if(g < 1) {
		int l = 1, r = 1e9;
		int ans = 1;
		while (l <= r) {
			int mid = l + r >> 1;
			if(mid * del >= a) {
				ans = mid;
				r = mid - 1;
			}
			else l = mid + 1;
		}
		int ha = ans * del;
		int hb = b + ha - a;
		// cout << ha << ' ' << hb << endl;
		cout << ha / __gcd(ha, hb) * hb << endl;
	}
	else {
		if(del % g == 0) cout << del / g * (g + 1) << endl;
		else {
			int mx = 0, h = del;
			vector <pii> vec;
			rep(i, 1, cnt) {
				int ct = 0;
				while (h % pr[i] == 0) {
					h /= pr[i];
					ct ++;
				}
				if(ct) vec.push_back(make_pair(pr[i], ct));
			}
			int ans = 1;
			if(h > 1) vec.push_back(make_pair(h, 1));
			per(i, vec.size() - 1, 0) {
				int l = 0, r = vec[i].second;
				int nv = vec[i].first;
				int can = 0;
				while (l <= r) {
					int mid = (l + r) >> 1;
					if(mid * nv * ans <= g) {
						can = mid;
						l = mid + 1;
					}
					else r = mid - 1;
				}
				ans = ans * qpow(nv, can);
			}
			cout << del / ans * (ans + 1) << endl;
		}
	}
}
signed main(void) {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int tt, cid;
	cin >> cid;
	cin >> tt;
	Euler();
	// tt = 1;
	while (tt --) solve();
	return 0;
} 