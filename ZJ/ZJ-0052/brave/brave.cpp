#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 500100, inf = 2e17;
int c, T, n, m, a[N], x[N], b[N], pre[N], lg2[N];
struct ST{
	int st[20][N];
	void init() {
		for(int i = 0; i <= n + 1; i++) st[0][i] = b[i];
		for(int j = 1; (1 << j) <= n + 2; j++)
			for(int i = 0; i + (1 << j) - 1 <= n + 1; i++)
				st[j][i] = max(st[j - 1][i], st[j - 1][i + (1 << (j - 1))]);
	}
	int query(int l, int r) {
		int k = lg2[r - l + 1];
		return max(st[k][l], st[k][r - (1 << k) + 1]);
	}
}st1, st2;
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	for(int i = 2; i < N; i++) lg2[i] = lg2[i >> 1] + 1;
	cin >> c >> T;
	while(T--) {
		cin >> n >> m;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		a[0] = a[n + 1] = inf, x[0] = -inf, x[n + 1] = inf;
		for(int i = 0; i <= n + 1; i++) pre[i] = a[i];
		for(int i = 1; i <= n + 1; i++) pre[i] += pre[i - 1];
		for(int i = 0; i <= n + 1; i++) b[i] = a[i] + pre[i];
		st1.init();
		for(int i = 0; i <= n + 1; i++) b[i] = a[i] - pre[i - 1];
		st2.init();
		while(m--) {
			int res, pos, tim;
			cin >> res >> pos >> tim;
			int D = lower_bound(x + 1, x + 1 + n, pos) - x, L, R, opt = 1;
			if(a[D] > res) {
				tim -= x[D] - pos + x[D] - x[D - 1];
				if(tim < 0 || a[D - 1] > res) {cout << res << ' '; continue;}
				res += a[D - 1], L = R = D - 1, opt = 0;
			} else {
				if(tim < x[D] - pos) {cout << res << ' ';continue;}
				tim -= x[D] - pos, res += a[D], L = R = D;
			}
			bool flag = 0;
			while(1) {
				if(opt == 1) {
					int l = R + 1, r = n + 1, ppp = R + 1;
					while(l <= r) {
						int mid = (l + r) >> 1;
						if(res - pre[R] < st2.query(R + 1, mid)) ppp = mid, r = mid - 1;
						else l = mid + 1;
					}
					if(x[ppp] - x[R] > tim) {
						int l = R + 1, r = n, ppp = R;
						while(l <= r) {
							int mid = (l + r) >> 1;
							if(x[mid] - x[R] <= tim) ppp = mid, l = mid + 1;
							else r = mid - 1;
						}
						res += pre[ppp] - pre[R];
						break;
					}
					tim -= x[ppp] - x[R] + x[ppp] - x[L];
					if(ppp == R + 1) {
						if(flag) break;
						opt ^= 1, flag = 1; continue;
					}
					res += pre[ppp - 1] - pre[R];
					R = ppp - 1;
					opt ^= 1;
					flag = 0;
					if(tim < 0) break;
				} else {
					int l = 0, r = L - 1, ppp = L - 1;
					while(l <= r) {
						int mid = (l + r) >> 1;
						if(res + pre[L - 1] < st1.query(mid, L - 1)) ppp = mid, l = mid + 1;
						else r = mid - 1;
					}
					if(x[L] - x[ppp] > tim) {
						int l = 1, r = L - 1, ppp = L;
						while(l <= r) {
							int mid = (l + r) >> 1;
							if(x[L] - x[mid] <= tim) ppp = mid, r = mid - 1;
							else l = mid + 1;
						}
						res += pre[L - 1] - pre[ppp - 1];
						break;
					}
					tim -= x[L] - x[ppp] + x[R] - x[ppp];
					if(ppp == L - 1) {
						if(flag) break;
						opt ^= 1, flag = 1; continue;
					}
					res += pre[L - 1] - pre[ppp];
					L = ppp + 1;
					opt ^= 1;
					flag = 0;
					if(tim < 0) break;
				}
			}
			cout << res << ' ';
		}
		cout << '\n';
	}
	return 0;
}
