#include <iostream>
#include <algorithm>
#define int long long
using namespace std;
const int N = 5e5 + 10, inf = 1e18;
struct node{
	int x, l, r, g, s, op;
};
node nw;
int n, a[N], X[N], c, T, pre[N], q, Mx;
int mx[21][N], Log[N];
void init() {
	for(int i = 2; i < N; i ++) Log[i] = Log[i / 2] + 1;
}
int Max(int l, int r) {
	int len = Log[r - l + 1];
	return max(mx[len][l], mx[len][r - (1 << len) + 1]);
}
int upper_r(int x, int l) {
	int L = l, R = n, ans = n + 1;
	while(L <= R) {
		int mid = L + R >> 1;
		if(Max(l, mid) > x) R = mid - 1, ans = mid;
		else L = mid + 1;
	}
	return ans;
}
int upper_l(int x, int r) {
	int L = 1, R = r, ans = 0;
	while(L <= R) {
		int mid = L + R >> 1;
		if(Max(mid, r) > x) L = mid + 1, ans = mid;
		else R = mid - 1;
	}
	return ans;
}
int solve(node nw) {
	while(true) {
		int x = nw.x, l = nw.l, r = nw.r, g = nw.g, s = nw.s, op = nw.op;
		if(a[l] > g && a[r] > g) return g;
		if(op) {
			if(g >= Mx) {
				int y = x + s;
				int R = upper_bound(X + 1, X + n + 1, y) - X - 1;
				if(R >= r) g += pre[R] - pre[r - 1];
				return g;
			}
			int R = upper_r(g, r), S = X[R] - x;
			if(S <= s) {
				g += pre[R - 1] - pre[r - 1];
				r = R, x = X[R], s -= S, g += pre[R - 1] - pre[r - 1];
				if(a[R] > g) op = 0;
			}else {
				int y = x + s;
				int R = upper_bound(X + 1, X + n + 1, y) - X - 1;
				if(R >= r) g += pre[R] - pre[r - 1];
				return g;
			}
		}else {
			if(g >= Mx) {
				int y = x - s;
				int L = lower_bound(X + 1, X + n + 1, y) - X;
				if(L == 0) g += pre[l];
				else if(L <= l) g += pre[l] - pre[L - 1];
				return g;
			}
			int L = upper_l(g, l), S = x - X[L];
			if(S <= s) {
				g += pre[l] - pre[L];
				l = L, x = X[L], s -= S, g += pre[l] - pre[L];
				if(a[L] > g) op = 1;
			}else {
				int y = x - s;
				L = lower_bound(X + 1, X + n + 1, y) - X;
				if(L == 0) g += pre[l];
				else if(L <= l) g += pre[l] - pre[L - 1];
				return g;
			}
		}
		nw = {x, l, r, g, s, op};
	}
	return nw.g;
}
signed main() {
//	freopen("D:\\P.in", "r", stdin);
//	freopen("D:\\P.out", "w", stdout);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(NULL);
	cin >> c >> T;
	init();
	while(T --) {
		cin >> n >> q;
		Mx = 0;
		for(int i = 1; i <= n; i ++) cin >> a[i], pre[i] = pre[i - 1] + a[i], Mx = max(Mx, a[i]), mx[0][i] = a[i];
		for(int i = 1; i <= n; i ++) cin >> X[i];
		for(int j = 1; j <= 20; j ++) 
			for(int i = 1; i + (1 << j) - 1 <= n; i ++) 
				mx[j][i] = max(mx[j - 1][i], mx[j - 1][i + (1 << j - 1)]);
		a[n + 1] = inf, X[n + 1] = inf, X[0] = -inf;
		for(int I = 1; I <= q; I ++) {
			int x, g, s;
			cin >> g >> x >> s;
			int r = upper_bound(X + 1, X + n + 1, x) - X, l = r - 1;
			nw = {x, l, r, g, s, 1};
			cout << solve(nw);
			if(I != q) cout << ' ';
		}	
		cout << '\n';
	}
}

