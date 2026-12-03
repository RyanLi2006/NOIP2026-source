#include<bits/stdc++.h>
using namespace std;
#define REP(i, a, b) for(int i = (a); i <= (b); i ++)
#define DOW(i, a, b) for(int i = (a); i >= (b); i --)
#define int long long
#define poly vector<int>
#define pii pair<int, int>
#define fi first
#define se second
const int N = 5e5 + 5;
int n, q, a[N], x[N], sum[N];
int st[21][N], st2[21][N];
int qry(int l, int r) {
	if(l > r) swap(l, r);
	int k = __lg(r - l + 1);
	return max(st[k][l], st[k][r - (1 << k) + 1]);
}
int qry2(int l, int r) {
	if(l > r) swap(l, r);
	int k = __lg(r - l + 1);
	return max(st2[k][l], st2[k][r - (1 << k) + 1]);
}
void Solve() {
	cin >> n >> q;
	int maxn = 0;
	REP(i, 1, n) cin >> a[i], maxn = max(maxn, a[i]);
	REP(i, 1, n) cin >> x[i];
	x[n + 1] = 1e9 + 1;
	x[0] = -1e9 - 1;
	REP(i, 1, n) sum[i] = sum[i - 1] + a[i], st[0][i] = a[i] - sum[i - 1], st2[0][i] = a[i] + sum[i];
	REP(j, 1, 20)
		REP(i, 1, n - (1 << j) + 1) {
			st2[j][i] = max(st2[j - 1][i], st2[j - 1][i + (1 << j - 1)]);
			st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << j - 1)]);
		}
	while(q --) {
		int b, y, R;
		cin >> b >> y >> R;
		int k = lower_bound(x + 1, x + n + 1, y) - x - 1;
//		cerr << k << '\n';
		if(k == n) {
			cout << b << ' ';
			continue;
		}
		int op = 0;
		int nl = k, nr = k + 1;
		while(true) {
//			cerr << nl << ' ' << nr << ' ' << op << "wqw\n";
			if(b < a[nl] && b < a[nr]) break;
			if(!op) {
				int l = nr, r = n, ans = n + 1;
				while(l <= r) {
					int mid = l + r >> 1;
					int res = qry(nr, mid);
//					cerr << mid << ' ' << res << ' ' << b - a[nr
					if(res > b - sum[nr - 1]) ans = mid, r = mid - 1;
					else l = mid + 1;
				}
//				cerr << ans << ' ' << R << ' ' << x[ans] << ' ' << y << "wqq\n";
				if(R - x[ans] + y < 0) {
//					cerr << "wqwqwq\n";
					y += R;
					int now = upper_bound(x + 1, x + n + 1, y) - x - 1;
					if(sum[now] - sum[nr - 1] > 0) b += sum[now] - sum[nr - 1];
					break;
				}
				R -= x[ans] - y;
				if(ans == n + 1) {
					//.....
					b = b + sum[n] - sum[nr - 1];
					break;
				}
				b = b + sum[ans - 1] - sum[nr - 1];
				if(nl == 0) break;
				op = !op;
				y = x[ans];
				nr = ans;
			}
			else {
				int l = 1, r = nl, ans = 0;
				while(l <= r) {
					int mid = l + r >> 1;
					int res = qry2(mid, nl);
					if(res > b + sum[nl]) ans = mid, l = mid + 1;
					else r = mid - 1;
				}
				if(R + x[ans] - y < 0) {
					y -= R;
					int now = lower_bound(x + 1, x + n + 1, y) - x;
					if(sum[nl] - sum[now - 1] > 0) b += sum[nl] - sum[now - 1];
					break;
				}
				R -= y - x[ans];
				if(ans == 0) {
					//.....
					b = b + sum[nl];
					break;
				}
				b = b + sum[nl] - sum[ans];
				if(nr > n) break;
				op = !op;
				y = x[ans];
				nl = ans;
			}
		}
		cout << b << ' ';
//		if(q) cout << ' ';
	}
	cout << "\n";
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	int T = 1, c;
	cin >> c >> T;
	while(T --) {
		Solve();
	}
	return 0;
}
