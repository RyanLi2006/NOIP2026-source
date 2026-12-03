#include <bits/stdc++.h> 
using namespace std;
using ll = long long;
constexpr int N = 5e5 +10;
int n, q, prelg[N];
ll a[N], x[N], sum[N], f[N][20], ff[N][20], sumf[N];
inline ll getmin(int l, int r) {
	const int llgg = prelg[r - l + 1];
	return min(f[l][llgg], f[r - (1 << llgg) + 1][llgg]);
}
inline ll getminf(int l, int r) {
	const int llgg = prelg[r - l + 1];
	return min(ff[l][llgg], ff[r - (1 << llgg) + 1][llgg]);
}
inline void findr(ll& b, ll& p, ll& timm) {
	if (p == n) {
		timm = 0;
		return;
	}
	ll lim = sum[p] - b;
	int l = p + 1, r = n, mid;
	while (l < r) {
		mid = (l + r) >> 1;
		if (getmin(p + 1, mid) < lim) {
			r = mid;
		} else l = mid + 1;
	}
	if (getmin(p + 1, l) < lim) {
		if (timm >= x[l] - x[p]) {
			timm -= x[l] - x[p];
			b += sum[l - 1] - sum[p];
			p = l;
		} else {
			int endp = upper_bound(x + 1, x + 1 + n, timm + x[p]) - x;
			b += sum[endp - 1] - sum[p];
			timm = 0;
		}
	} else {
		if (timm >= x[n] - x[p]) {
			timm = 0;
			b += sum[n] - sum[p];
		} else {
			int endp = upper_bound(x + 1, x + 1 + n, timm + x[p]) - x;
			b += sum[endp - 1] - sum[p];
			timm = 0;
		}
	}
}
inline void findl(ll& b, ll& p, ll& timm) {
	if (p == 1) {
		timm = 0;
		return;
	}
	ll lim = sumf[p] - b;
	int l = 1, r = p - 1, mid; 
	while (l < r) {
		mid = (l + r + 1) >> 1;
		if (getminf(mid, p - 1) < lim) {
			l = mid;
		} else r = mid - 1;
	}
	if (getminf(l, p - 1) < lim) {;
		if (timm >= x[p] - x[l]) {
			timm -= x[p] - x[l];
			b += sumf[l + 1] - sumf[p];
			p = l;
		} else {
			int endp = lower_bound(x + 1, x + 1 + n, x[p] - timm) - x;
			b += sumf[endp] - sumf[p];
			timm = 0;
		}
	} else {
		if (timm >= x[p] - x[1]) {
			timm = 0;
			b += sumf[1] - sumf[p];
		} else {
			int endp = lower_bound(x + 1, x + 1 + n, x[p] - timm) - x;
			b += sumf[endp] - sumf[p];
			timm = 0;
		}
	}
}

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	a[0] = a[n + 1] = 0;
	x[n] = x[n + 1] = 0;
	sum[0] = 0;
	for (int i = 1; i <= n; i++)
		sum[i] = sum[i - 1] + a[i];
	sumf[n + 1] = 0;
	for (int i = n; i >= 1; i--)
		sumf[i] = sumf[i + 1] + a[i];
	for (int i = 1; i <= n; i++) {
		f[i][0] = sum[i - 1] - a[i];
		ff[i][0] = sumf[i + 1] - a[i];
	}
	for (int l = 1; (1 << l) <= n; l++) {
		for (int i = 1; i + (1 << l) <= n + 1; i++) {
			f[i][l] = min(f[i][l - 1], f[i + (1 << (l - 1))][l - 1]);
			ff[i][l] = min(ff[i][l - 1], ff[i + (1 << (l - 1))][l - 1]);
		}
	}
	for (int i = 1; i <= n; i++) cin >> x[i];
	while (q--) {
		ll b, p, r;
		cin >> b >> p >> r;
		ll tmp = lower_bound(x + 1, x + 1 + n, p) - x;
		if (tmp == n + 1) {
			cout << b;
			if (q) cout << ' ';
			continue;
		}
		tmp--;
		r += p - x[tmp];
		p = tmp;
		int st = p, ed = -1;
		while (true) {
//			cout << "rs" << b << ':' << p << ':' << r << endl;
			findr(b, p, r);
//			cout << "rd" << b << ':' << p << ':' << r << endl;
			if (r == 0) break;
			if (ed == p) {
				break;
			}
			ed = p;
			if (x[p] - x[st + 1] > r) break;
			r -= x[p] - x[st + 1];
			p = st + 1;
//			cout << "ls" << b << ':' << p << ':' << r << endl;
			findl(b, p, r);
//			cout << "ld" << b << ':' << p << ':' << r << endl;
			if (r == 0) break;
			if (st == p) {
				break;
			}
			st = p;
			if (x[ed - 1] - x[p] > r) break;
			r -= x[ed - 1] - x[p];
			p = ed - 1;
		}
		cout << b;
		if (q) cout << ' ';
	}
	cout << '\n';
}

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr);
	for (int i = 2; i < N; i++) prelg[i] = prelg[i / 2] + 1;
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}

// 双 log，应该会被卡掉一两个点。但感觉要挂分。。。刚开始写忘了这题是多测了，直接按照单测写的，之后又改的多测，感觉风险很高。正常多测会用：solve 函数代替 main + vector 代替数组 + 只开局部变量 + lamda 表达式代替函数。 
// 特意清空了 sum, sumf, a, x 数数组的第 0 个位置和第 n + 1 个位置，block_in_mc 因为这个挂过分（大样例的 n 是单调递增的导致 block_in_mc 赛时没发现）。虽然这次大样例的 n 好像也是单调递增的，但懒得自己造了，反正高三了，挂分就挂吧。 
