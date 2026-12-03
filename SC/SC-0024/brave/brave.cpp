/*
勇者可能多次转向：向右打败一部分，然后在左边增加一些攻击力后再向右推平
直到某一次两边都无法推后，才在中间的部分做往返运动
注意到勇者每次打败一只魔物攻击力至少乘以 2，因此攻击 log V 轮后就可以随意推平了
那么直接暴力向两侧拓展就是对的？遇到两侧都打不过才停下来
不对，不是每打败一只乘以二，是每次往返再次推平时，实力乘以 2
因此是 log V 轮往返，而不是 log V 次攻击喵，后者可以被全 1 数据卡掉喵
于是二分一次能推平多少就行了喵，时间复杂度是 O(nlogn+mlognlogV) 的
08:50 开始写代码喵
10:07 终于调试完了喵 qwq，通过了所有大样例，常数较小所以跑得飞快
*/
#include <cassert>
#include <algorithm>
#include <cstdint>
#include <iostream>
using namespace std;
#define il inline
#define cstex constexpr
#define frer(filename) assert(freopen(filename, "r", stdin))
#define frew(filename) assert(freopen(filename, "w", stdout))
using ll = int64_t;
cstex int N = 5e5, XN = N + 10, K = 20, lim = 1e9;
int ciallo, T, n, m, a[XN], b[XN]; ll s[XN], sa[K][XN], sb[K][XN];
il int qryjmpr(int p, ll v) {
	ll x = v - s[--p];
	for (int i = K - 1; ~i; i--)
		if (p + (1 << i) <= n && sa[i][p + 1] <= x)
			p += 1 << i;
	return p;
}
il int qryjmpl(int p, ll v) {
	ll x = v + s[p++];
	for (int i = K - 1; ~i; i--)
		if (p - (1 << i) >= 1 && sb[i][p - (1 << i)] <= x)
			p -= 1 << i;
	return p;
}
int main() {
	frer("brave.in"), frew("brave.out");
	ios::sync_with_stdio(false), cin.tie(nullptr);
	for (cin >> ciallo >> T; T --> 0; ) {
		cin >> n >> m;
		for (int i = 1; i <= n; i++) cin >> a[i];
		for (int i = 1; i <= n; i++) cin >> b[i];
		for (int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i], sa[0][i] = a[i] - s[i - 1], sb[0][i] = a[i] + s[i];
		for (int i = 1; i < K; i++) for (int j = 1; j + (1 << i) - 1 <= n; j++)
			sa[i][j] = max(sa[i - 1][j], sa[i - 1][j + (1 << (i - 1))]),
			sb[i][j] = max(sb[i - 1][j], sb[i - 1][j + (1 << (i - 1))]);
		while (m --> 0) {
			ll c; int p; ll r; cin >> c >> p >> r;
			int ne = lower_bound(b + 1, b + n + 1, p) - b, pe = ne - 1;
			while (true) {
				int qr = qryjmpr(ne, c) + 1; bool flgr = qr == ne;
				if (qr == n + 1 || b[qr] - p > r) { c += s[max(int(upper_bound(b + 1, b + n + 1, p + r) - b - 1), ne - 1)] - s[ne - 1]; break; }
				c += s[qr - 1] - s[ne - 1], r -= b[qr] - p, p = b[qr], ne = qr;
				int ql = qryjmpl(pe, c) - 1; bool flgl = ql == pe;
				if (ql == 0 || p - b[ql] > r) { c += s[pe] - s[min(int(lower_bound(b + 1, b + n + 1, p - r) - b - 1), pe)]; break; }
				c += s[pe] - s[ql], r -= p - b[ql], p = b[ql], pe = ql;
				if (flgl && flgr) break;
			}
			cout << c << " \n"[m == 0];
		}
	}
	return 0;
}
