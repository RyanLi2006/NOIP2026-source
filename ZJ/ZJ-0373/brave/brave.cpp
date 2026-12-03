#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i, l, r) for(int i = l; i <= r; i++)
#define drep(i, r, l) for(int i = r; i >= l; i--)
// 8:58 solve T1
// 9:00 start coding
// 9:45 duipai
// /bx zzx
// 9:48 finish baoli
// 9:55 oh no wo de dui pai xie cuo le
// 9:57 oh no bao li xie cuo le
// 10:03 xie cuo yi ge bian liang wo tang wan le
// 10:08 I will try T3
// 12:28 bu xing le zhe ge ti hai shi mei xiang fa
int a[500005], x[500005];
void solve() {
	int n, q;
	cin >> n >> q;
	rep(i, 1, n) cin >> a[i];
	rep(i, 1, n) cin >> x[i];
	while(q--) {
		int b, y, r;
		cin >> b >> y >> r;
		int now = y, at = b, tm = 0, rt = lower_bound(x + 1, x + n + 1, y) - x, lt = rt - 1, nxt = rt;
		while(tm + abs(x[nxt] - now) <= r) {
			if(nxt < 1 || nxt > n) break;
			if(at < a[lt] && at < a[rt]) break;
			tm += abs(x[nxt] - now);
			now = x[nxt];
			if(a[nxt] <= at) {
				at += a[nxt];
				if(nxt == rt) rt++, nxt++;
				else lt--, nxt--;
			} else {
				if(nxt == rt) nxt = lt;
				else nxt = rt;
			}
		}
		cout << at << ' ';
	}
	cout << '\n';
}
signed main() {
	freopen("brave3.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}