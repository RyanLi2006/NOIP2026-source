#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 600005;
int c, t, n, q, a[maxn], x[maxn], pre[maxn];
struct node {
	int b, y, r, id, ans;
} qry[maxn];
bool cmp(node q1, node q2) {
	return q1.b < q2.b;
}
bool cmp2(node q1, node q2) {
	return q1.id < q2.id;
}
void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	while (q--) {
		int b, y, r; cin >> b >> y >> r;
		int p2 = lower_bound(x + 1, x + n + 1, y) - x;
		if (p2 > n) {
			cout << b << " ";
			continue;
		}
		int p1 = p2 - 1, d = 1;
		bool flag = 0;
		while (1) {
			if (d == 1) {
				if (p2 == n + 1) break;
				if (x[p2] - y <= r) {
					r -= x[p2] - y;
					y = x[p2];
					if (b >= a[p2]) b += a[p2], p2++, flag = 0;
					else {
						if (flag) break;
						d = -1, flag = 1;
					}
				}
				else break;
			}
			else {
				if (p1 == 0) break;
				if (y - x[p1] <= r) {
					r -= y - x[p1];
					y = x[p1];
					if (b >= a[p1]) b += a[p1], p1--, flag = 0;
					else {
						if (flag) break;
						d = 1, flag = 1;
					}
				}
				else break;
			}
		}
		cout << b << " ";
	} 
	cout << "\n";
	return;
}
void solveC() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	for (int i = 1; i <= n; i++) cin >> x[i];
	for (int i = 1; i <= q; i++) {
		cin >> qry[i].b >> qry[i].y >> qry[i].r;
		qry[i].id = i;
	}
	sort(qry + 1, qry + q + 1, cmp);
	int sum = 0, it = 1;//x[i] > r + y
	for (int i = 1; i <= n; i++) {
		while (it <= q && sum + qry[it].b < a[i]) {
			qry[it].ans = sum + qry[it].b;
			it++;
		}
		sum += a[i];
	}
	while (it <= q) {
		qry[it].ans = sum + qry[it].b;
		it++;
	}
	for (int i = 1; i <= q; i++) {
		int ttt = upper_bound(x + 1, x + n + 1, qry[i].r + qry[i].y) - x;
		qry[i].ans = min(qry[i].ans, pre[ttt - 1] + qry[i].b);
	}
	sort(qry + 1, qry + q + 1, cmp2);
	for (int i = 1; i <= q; i++) cout << qry[i].ans << " ";
	cout << "\n";
	return;
}
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0); 
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		if (15 <= c && c <= 17) solveC();
		else solve(); 
	}
	return 0;
}
