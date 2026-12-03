// why 1.6s?!
// Really have 1log?!
#define int long long
#define fin(x) freopen(#x ".in", "r", stdin);
#define fout(x) freopen(#x ".out", "w", stdout);
#define file(x) fin(x) fout(x)
using namespace std;
constexpr int N = 5e5 + 5;
int c, t, n, q, a[N], pos[N], pre[N];
struct ST_Table {
	int num[20][N];
	void init() {
		for (int i = 1; i <= 19; ++i) for (int j = 1; j + (1 << i) - 1 <= n; ++j)
			num[i][j] = max(num[i - 1][j], num[i - 1][j + (1 << (i - 1))]);
	}
	int getmax(int x, int y) {
		int len = __lg(y - x + 1);
		return max(num[len][x], num[len][y - (1 << len) + 1]);
	}
} ST1, ST2;
inline int getnxt(int x, int y) {
	int l = x, r = n;
	while(l <= r) {
		int mid = (l + r) >> 1;
		if (ST1.getmax(x, mid) <= y) l = mid + 1;
		else r = mid - 1;
	}
	return l;
}
inline int getpre(int x, int y) {
	int l = 1, r = x;
	while(l <= r) {
		int mid = (l + r) >> 1;
		if (ST2.getmax(mid, x) <= y) r = mid - 1;
		else l = mid + 1;
	}
	return r;
}
int solve(int atk, int x, int tim) {
	int now = lower_bound(pos + 1, pos + n + 1, x) - pos;
	int l = now - 1, r = now, op = 0, beg = 1; tim -= pos[now] - x;
	while(true) {
		if (now == 0 || now == n + 1 || tim < 0) return atk;
		if (!beg && atk < a[now]) return atk;
		beg = false;
		if (op == 0) {
			int nxt = getnxt(now, atk - pre[now - 1]);
			if (tim < pos[nxt] - pos[now]) return atk + pre[upper_bound(pos + 1, pos + n + 1, pos[now] + tim) - pos - 1] - pre[now - 1];
			atk += pre[nxt - 1] - pre[now - 1], tim -= pos[nxt] - pos[now], r = nxt, now = l, tim -= pos[nxt] - pos[l], op = 1;
		}
		else {
			int nxt = getpre(now, atk + pre[now]);
			if (tim < pos[now] - pos[nxt]) return atk + pre[now] - pre[lower_bound(pos + 1, pos + n + 1, pos[now] - tim) - pos - 1];
			atk += pre[now] - pre[nxt], tim -= pos[now] - pos[nxt], l = nxt, now = r, tim -= pos[r] - pos[nxt], op = 0;
		}
	}
}
signed main() {
	file(brave);
	cin.tie(0) -> sync_with_stdio(false);
	cin >> c >> t;
	while(t--) {
		cin >> n >> q, pos[0] = -1e18, pos[n + 1] = 1e18;
		for (int i = 1; i <= n; ++i) cin >> a[i], pre[i] = pre[i - 1] + a[i], ST1.num[0][i] = a[i] - pre[i - 1], ST2.num[0][i] = a[i] + pre[i];
		ST1.init(), ST2.init();
		for (int i = 1; i <= n; ++i) cin >> pos[i];
		for (int i = 1, x, y, z; i <= q; ++i) cin >> x >> y >> z, cout << solve(x, y, z) << ' ';
		cout << '\n';
	}
}
