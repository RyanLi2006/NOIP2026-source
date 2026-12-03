#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 5;
int cid, T, n, q, lg[N];
ll sum1[N], sum2[N], b[N], c[N], st1[N][20], st2[N][20];
struct node {int x, p;} a[N];
int find(int x) {
	int l = 1, r = n, ans = n + 1;
	while (l <= r) {
		int mid = (l + r) >> 1;
		if (a[mid].p >= x) ans = mid, r = mid - 1;
		else l = mid + 1;
	}
	return ans;
}
void init(ll st[][20], ll a[]) {
	for (int i = 2; i <= n; i++) lg[i] = lg[i >> 1] + 1;
	for (int i = 1; i <= n; i++) st[i][0] = a[i];
	for (int j = 1; j <= lg[n]; j++)
		for (int i = 1; i + (1 << j) - 1 <= n; i++)
			st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
}
ll query(ll st[][20], int l, int r) {
	int x = lg[r - l + 1];
	return max(st[l][x], st[r - (1 << x) + 1][x]);
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> cid >> T;
	while (T--) {
		cin >> n >> q, sum1[0] = sum2[n + 1] = 0;
		for (int i = 1; i <= n; i++) cin >> a[i].x;
		for (int i = 1; i <= n; i++) cin >> a[i].p;
		for (int i = 1; i <= n; i++) sum1[i] = sum1[i - 1] + a[i].x, b[i] = a[i].x - sum1[i - 1];
		for (int i = n; i >= 1; i--) sum2[i] = sum2[i + 1] + a[i].x, c[i] = a[i].x - sum2[i + 1];
		init(st1, b), init(st2, c);
		for (int i = 1; i <= q; i++) {
			ll x, y, t; cin >> x >> y >> t;
			int p = find(y), f = 1, L = p, R = p - 1, cnt = 0; t -= (a[p].p - y);
			while (1) {
				if (t < 0) break;
				if ((f == 1 && p > n) || (f == -1 && p < 1)) break;
				if (f == 1) {
					int l = p, r = n, ans = 0;
					while (l <= r) {
						int mid = (l + r) >> 1;
						if (a[mid].p - a[p].p <= t && query(st1, p, mid) + sum1[p - 1] <= x) ans = mid, l = mid + 1;
						else r = mid - 1;
					}
					if (ans) {
						t -= (a[ans + 1].p - a[p].p), x += sum1[ans] - sum1[p - 1], cnt = 0;
						if (t <= 0) break;
					}
					else cnt++;
					if (ans == n) break;
					f = -1, R = max(R, ans), p = L - 1, t -= (a[R + 1].p - a[p].p);
					if (t < 0) break;
				}
				else {
					int l = 1, r = p, ans = n + 1;
					while (l <= r) {
						int mid = (l + r) >> 1;
						if (a[p].p - a[mid].p <= t && query(st2, mid, p) + sum2[p + 1] <= x) ans = mid, r = mid - 1;
						else l = mid + 1;
					}
					if (ans != n + 1) {
						t -= (a[p].p - a[ans - 1].p), x += sum2[ans] - sum2[p + 1], cnt = 0;
						if (t <= 0) break;
					}
					else cnt++;
					if (ans == 1) break;
					f = 1, L = min(L, ans), p = R + 1, t -= (a[p].p - a[L - 1].p);
					if (t < 0) break;
				}
				if (cnt >= 2) break;
			}
			cout << x << ' ';
		}
		cout << '\n';
	}
	return 0;
}