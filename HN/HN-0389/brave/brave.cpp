/*
直接注意到折返次数为 log 次，因为折返去又折返回攻击力至少 * 2

那么可以想到 O(n log^2 n) 的 倍增算法，能拿多少拿多少

*/
#include<bits/stdc++.h>
#define int long long

using namespace std;

const int INF = 0x3f3f3f3f3f3f3f3f;
const int N = 5e5 + 10;
int n, q, a[N], b[N];
struct node {
	int sum, nd, t;
} dp1[N][22], dp2[N][22];

void solve() {
	cin >> n >> q; b[n + 1] = b[0] = -INF;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> b[i];
	for(int i = 1; i <= n; i++) dp1[i][0] = {a[i], a[i], b[i + 1] - b[i]};
	for(int i = 1; i <= n; i++) dp2[i][0] = {a[i], a[i], b[i] - b[i - 1]};
	for(int j = 1; j <= 20; j++) {
		for(int i = 1; i <= n; i++) {
			int nxt = i + (1 << j - 1);
			if(i + (1 << j) - 1 > n) {dp1[i][j].sum = INF; continue;}
			dp1[i][j].nd = max(dp1[i][j - 1].nd, dp1[nxt][j - 1].nd - dp1[i][j - 1].sum);
			dp1[i][j].sum = dp1[i][j - 1].sum + dp1[nxt][j - 1].sum;
			dp1[i][j].t = dp1[i][j - 1].t + dp1[nxt][j - 1].t;
		}
	}
	for(int j = 1; j <= 20; j++) {
		for(int i = n; i >= 1; i--) {
			int nxt = i - (1 << j - 1);
			if(i - (1 << j) + 1 < 1) {dp2[i][j].sum = INF; continue;}
			dp2[i][j].nd = max(dp2[i][j - 1].nd, dp2[nxt][j - 1].nd - dp2[i][j - 1].sum);
			dp2[i][j].sum = dp2[i][j - 1].sum + dp2[nxt][j - 1].sum;
			dp2[i][j].t = dp2[i][j - 1].t + dp2[nxt][j - 1].t;
		}
	}
	while(q--) {
		int s, x, t, f = 1;
		cin >> s >> x >> t;
		int wz = lower_bound(b + 1, b + 1 + n, x) - b;
		t -= b[wz] - x, x = wz;
		if(t < 0) {cout << s << ' '; continue;}
		//if(a[x] > s) f = -1, t -= b[x] - b[x - 1], x--;
		//else s += a[x], x++, t -= b[x] - b[x - 1];
		int l = x - 1, r = x;
		while(t > 0 && x <= n && x >= 1) {
			//cout << x << ' ' << f << ": ";
			for(int i = 20; ~i; i--) {
				node edge;
				int len = (1 << i), to;
				if(f > 0 && x + len - 1 > n) continue;
				if(f < 0 && x - len + 1 < 1) continue;
				if(f > 0) edge = dp1[x][i], to = x + len;
				if(f < 0) edge = dp2[x][i], to = x - len;
				if(s >= edge.nd && t >= edge.t) 
					x = to, s += edge.sum, t -= edge.t;
			} 
			if(f > 0 && s >= a[x]) s += a[x], t = -1;
			if(f < 0 && s >= a[x]) s += a[x], t = -1; 
			//cout << x << ',' << t << ' ';
			x += f; f = -f;
			int ll = l, rr = r;
			r = max(r, x);
			l = min(l, x);
			x = l + r - x;
			t -= b[r] - b[l];
			if(l == ll && r == rr) break; 
		} if((x == l || x == r) && s >= a[x]) s += a[x]; 
		cout << s << ' ';
	} cout << '\n';
 }

signed main(void) {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int C, T; cin >> C >> T;
	while(T--) solve();
}
