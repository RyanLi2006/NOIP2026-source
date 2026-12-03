#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ls(p) p << 1
#define rs(p) p << 1 | 1
#define lowbit(p) p&(-p)

const int N = 5e5 + 5;
const int P = 1e9 + 7;
const int INF = 2e9;

int n, m, a[N], x[N];
int nxt[N], frm[N];
ll pre[N];

void solve () {
	cin >> n >> m;
	x[0] = -INF; x[n + 1] = INF;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int i = 1; i <= n; i++) {
		pre[i] = pre[i - 1] + a[i];
		nxt[i] = frm[i] = 0;
	}
	nxt[n] = n + 1;
	for (int i = n - 1; i >= 1; i--) {
		if (2 * a[i] < a[i + 1]) nxt[i] = i + 1;
		else nxt[i] = nxt[i + 1];
	}
	for (int i = 2; i <= n; i++) {
		if (2 * a[i] < a[i - 1]) frm[i] = i - 1;
		else frm[i] = frm[i - 1];
	}
	
//	for (int i = 1; i <= n; i++) cout << nxt[i] << " ";
//	cout << "\n";
//	for (int i = 1; i <= n; i++) cout << nxt[i] << " ";
//	cout << "\n";
	
	while(m--) {
		ll val, t; int pos;
		cin >> val >> pos >> t;
		int r = lower_bound(x + 1, x + n + 1, pos) - x, l = r - 1;
		while(t >= 0) {
			if (a[l] > val && val < a[r]) break;
			
			while(t >= 0ll && r <= n) {
				t -= (ll)x[r] - pos; if (t < 0) break;
				if (val < a[r]) {pos = x[r]; break;}
				int ed = nxt[r], delt = x[ed - 1] - x[r];
				if (delt > t) {
					int to = upper_bound(x + 1, x + n + 1, x[r] + t) - x - 1;
					val += pre[to] - pre[r - 1]; t = -1ll; r = to; break;
				} else {
					val += pre[ed - 1] - pre[r - 1];
					t -= (ll)delt; r = ed; pos = x[ed - 1];
				}
			}
			
			if (r > n) break;
			
			while(t >= 0ll && l >= 1) {
				t -= pos - x[l]; if (t < 0) break;
				if (val < a[l]) {pos = x[l]; break;}
				int st = frm[l], delt = x[l] - x[st + 1];
				if (delt > t) {
					int to = lower_bound(x + 1, x + n + 1, x[l] - t) - x;
					val += pre[l] - pre[to - 1]; t = -1ll; l = to; break;
				} else {
					val += pre[l] - pre[st];
					t -= (ll)delt; l = st; pos = x[st + 1];
				}
			}
			
			if (l < 1) break;
		}
		cout << val << " ";
	}
	cout << "\n";
}

signed main () {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int c, T = 1; cin >> c >> T;
	while(T--) solve();
	return 0;
}