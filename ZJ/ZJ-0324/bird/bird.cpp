#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5010, mod = 1e9 + 7;
struct node {
	int lft, rgt, u;
} xx[N];
int a[N], cnt[N], flg[N], l[N], r[N];
stack <int> stk;
int n, p, anss;
int Calc(int x, int y) {
	if (y == 0LL) return 1LL;
	if (y == 1LL) return x;
	int ans = Calc(x, y / 2);
	ans = (ans * ans) % mod;
	if (y & 1) ans = (ans * x) % mod;
	return ans;
}
int cmp(node ll, node rr) {
	return ll.lft < rr.lft;
}
void Check() {
	for (int i = 1; i <= n; i++) if (cnt[i] != 0) {
		l[i] = r[i] = i;
	}
	//2 1 0
	//1 1 2
	for (int i = 1; i <= n; i++) {
		if (a[i] != cnt[i] && cnt[i] != 0) {
			l[cnt[i]] = min(l[cnt[i]], i);
			r[cnt[i]] = max(r[cnt[i]], i);
		}
//		else if (cnt[i] != 0) {
//			if ()
//		}
	}
//	for (int i = 1; i <= n; i++) {
//		if (cnt[i] != 0 && cnt[i] == a[i]) {
//			if (l[cnt[i]] > cnt[i] && i <= cnt[i]) {
//				l[cnt[i]] = i;
//			}
//			if (r[cnt[i]] < cnt[i] && i >= cnt[i]) {
//				r[cnt[i]] = i;
//			}
//		}
//	}
//	for (int i = 1; i <= n; i++) cout << cnt[i] << ' ';
////	cout << tmp << '\n';
//	cout << '\n';
	int tmp = 0;
	for (int i = 1; i <= n; i++) {
		if (r[i] != 0) {
			xx[++tmp] = {l[i], r[i], i};
//			cout << i << ' ' << l[i] << ' ' << r[i] << '\n';
			if (l[i] > i || r[i] < i) return ;
		}
	}
	sort(xx + 1, xx + tmp + 1, cmp);
//	for (int i = 1; i <= n; i++) cout << cnt[i] << ' ';
//	cout << tmp << '\n';
	for (int i = 1; i <= tmp; i++) {
		if (i > 1 && xx[i].lft < xx[i - 1].rgt && xx[i].rgt > xx[i - 1].rgt) {
			return ;
		}
		for (int j = xx[i].lft; j <= xx[i].rgt; j++)
			if (cnt[j] == 0 || (cnt[j] != xx[i].u && (l[cnt[i]] > i || r[cnt[i]] < i)))
				return ;
	}
//	for (int i = 1; i <= n; i++) {
//		if ((l[cnt[i]] > i || r[cnt[i]] < i) && )
//	}
	int ttmp = 0;
	for (int i = 1; i <= n; i++) {
		cout << cnt[i] << ' ';
		ttmp = (ttmp + cnt[i]) % mod;
	}
	anss = (anss + Calc(p, ttmp)) % mod;
//	cout << p << ' ' << ttmp << ' ' << anss << '\n';
	cout << '\n';
}
void dfs(int dep) {
	if (dep == n + 1) {
		Check();
		return ;
	}
	if (a[dep] == 0) {
		cnt[dep] = 0;
		dfs(dep + 1);
	}
	for (int i = 1; i <= n; i++) {
		cnt[dep] = i;
		dfs(dep + 1);
	}
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
//cout << Calc(2, 2) << '\n';
	int c, t; cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++) cin >> a[i];
//		if (n == 1) {
//			cout << "3\n";
//			continue;
//		}
//		if (n == 2) {
//			COUT << 
//		}
		if (c <= 2) {
//			while (!stk.empty()) stk.pop();
//			for (int i = 1; i <= n; i++) flg[i] = 0;
			anss = 0;
			dfs(1);
			cout << anss << '\n';
		}
		else {
			int Ans = 1;
			for (int i = 1; i <= n; i++) Ans = (Ans * i) % mod;
			cout << Ans << '\n';
		}
	}
	return 0;
}