/*
给定数轴上 n 个离散位置的 a_i
多次询问，每次从起点 y_i 出发，拥有 b_i 权值，面对正方向，每秒移动一格
如果遇到魔物则比对如果攻击力>=魔物战斗力，则魔物的战斗力被加进勇者攻击力
否则转向，攻击力不变，问 r_i 秒后勇者的攻击力
多组测试数据，每组数据多次询问
发现勇者的位置是左右横跳的直线，并且越跳越大
会向右跳到首个 v + S_i < w_{i + 1} 的位置
这个东西似乎没有单调性，但是 i 会随着 v 的增大而增大 
考虑结束，要么是时间到了，要么是左右 w_i 都 > v
如果当前位置在 l 且为 v，
那么走到的位置 r 是 v + S_i - S_l < w_{i + 1} 的首个位置
也就是 (v - S_l) < w_{i + 1} - S_i 的首个位置
发现左边的是已知的，右边的只与 i 有关，设为 p_i
所以相当于区间查询 >= (v - S_l) 的首个位置
最后状态形如 (l, r, 0/1, v) 表示已经打下的区间、所在的位置、当前的权值
没有任何头绪，果断拼部分分了。
首先容易写出 QN 的做法，有 36 分，直接写 
写完以后时间已经过去 1.5h 
注意到 1/3 常数即可通过 10~12 
卡常成功 现在 48~56 
*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
constexpr int N = 1e6 + 5;
int C, T, n, Q, a[N], p[N], s[N], f1[N], f2[N];
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> C >> T;
	while (T--) {
		cin >> n >> Q;
		for (int i = 1; i <= n; ++i) cin >> a[i], s[i] = s[i - 1] + a[i];
		for (int i = 1; i <= n; ++i) {
			cin >> p[i], f1[i] = f2[i] = -2e18;
			for (int j = 1; j <= 30; ++j) f1[i] = max(f1[i], a[i + j]);
			if (i > 30) for (int j = 1; j <= 30; ++j) f2[i] = max(f2[i], a[i - j]);
		}
		for (int o = 1, tim, v, st, l, r, tus, tot; o <= Q; ++o) {
			cin >> v >> st >> tim, l = r = tot = 0, tus = 1;
			if (st <= p[n]) {
				l = 1, r = n;
				while (l < r) {
					int mid = l + r >> 1;
					if (p[mid] > st) r = mid;
					else l = mid + 1;
				}
				r = l - 1;
				while (1) {
					if (l == 1 and r == n) break;
					bool suc = 0;
					if (tus == 1) {
						if (C >= 10 and st == p[r] and r + 30 < n and p[r + 30] - p[r] <= tim and v >= f1[r]) {
							tim -= p[r + 30] - p[r], suc = 1, v += s[r + 30] - s[r], st = p[r + 30], r += 30;
						} else {
							tim -= p[r + 1] - st;
							if (r == n or tim < 0) break;
							if (v >= a[r + 1]) ++r, suc = 1, v += a[r], st = p[r];
							else tim -= p[r + 1] - p[l], st = p[l];
						}
					} else {
						if (C >= 10 and st == p[l] and l > 31 and p[l] - p[l - 30] <= tim and v >= f2[l]) {
							tim -= p[l] - p[l - 30], suc = 1, v += s[l - 1] - s[l - 31], st = p[l - 30], l -= 30;
						} else {
							tim -= st - p[l - 1];
							if (l == 1 or tim < 0) break;
							if (v >= a[l - 1]) --l, suc = 1, v += a[l], st = p[l];
							else tim -= p[r] - p[l - 1], st = p[r];
						}
					}
					if (!suc) {
						++tot, tus = 1 - tus; // 掉头
						if (tim < 0 or tot > 2) break;
					} else tot = 0;
				}
			}
			cout << v;
			if (o != Q) cout << ' ';
		}
		cout << '\n';
	}
	return 0;
}