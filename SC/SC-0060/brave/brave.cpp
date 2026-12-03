#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5, lgN = 20;
int c, T;
int n, q;
int a[N], x[N];
template <class Comp>
struct ST {
	Comp comp;
	int st[lgN][N];
	template <class Func>
	void build(Func func) {
		for (int i = 1; i <= n; i ++) st[0][i] = func(i);
		for (int i = 1; i < lgN; i ++)
			for (int j = 1; j + (1 << i) - 1 <= n; j ++)
				st[i][j] = comp(st[i - 1][j], st[i - 1][j + (1 << (i - 1))]) ? st[i - 1][j] : st[i - 1][j + (1 << (i - 1))];
	}
	int qry(int l, int r) {
		int x = __lg(r - l + 1);
		return comp(st[x][l], st[x][r - (1 << x) + 1]) ? st[x][l] : st[x][r - (1 << x) + 1];
	}
};
ST <greater <int>> preT, sufT;
int pre[N], suf[N];
signed main() {
#ifndef DEBUG
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
#endif
//	freopen("brave\\brave10.in", "r", stdin);
//	freopen("brave\\brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	for (cin >> c >> T; T --; ) {
		cin >> n >> q;
		for (int i = 1; i <= n; i ++) cin >> a[i];
		for (int i = 1; i <= n; i ++) pre[i] = pre[i - 1] + a[i];
		suf[n + 1] = 0;
		for (int i = n; i >= 1; i --) suf[i] = suf[i + 1] + a[i];
		for (int i = 1; i <= n; i ++) cin >> x[i];
		x[n + 1] = 1e18, x[0] = -1e18;
		preT.build([&](int i) {
			return a[i] - pre[i - 1];
		});
		sufT.build([&](int i) {
			return a[i] - suf[i + 1];
		});
		for (int b, y, t, mlf = 1; mlf <= q; mlf ++) {
			cin >> b >> y >> t;
			int L = upper_bound(x + 1, x + n + 1, y) - x;
			int R = L - 1;
			int k = 1;
			int tot = 0;
			while (true) {
				if (k == 1) {
					int l = R + 1, r = n, pos = n + 1;
					while (l <= r) {
						int mid = (l + r) >> 1;
						(preT.qry(R + 1, mid) > b - pre[R]) ? r = mid - 1, pos = mid : l = mid + 1;
					}
					if (x[pos] - y > t) {
						int l = R + 1, r = pos - 1, res = R;
						while (l <= r) {
							int mid = (l + r) >> 1;
							(x[mid] - y <= t) ? l = mid + 1, res = mid : r = mid - 1;
						}
						t -= x[res] - y;
						b += pre[res] - pre[R];
						y = x[res];
						R = res;
						break;
					}
					if (pos == R + 1) tot ++;
					else tot = 0;
					t -= x[pos] - y;
					b += pre[pos - 1] - pre[R];
					y = x[pos];
					R = pos - 1;
					k = -1;
				} else {
					int l = 1, r = L - 1, pos = 0;
					while (l <= r) {
						int mid = (l + r) >> 1;
						(sufT.qry(mid, L - 1) > b - suf[L]) ? l = mid + 1, pos = mid : r = mid - 1;
					}
					if (y - x[pos] > t) {
						int l = pos + 1, r = L - 1, res = L;
						while (l <= r) {
							int mid = (l + r) >> 1;
							(y - x[mid] <= t) ? r = mid - 1, res = mid : l = mid + 1;
						}
						t -= y - x[res];
						b += suf[res] - suf[L];
						y = x[res];
						L = res;
						break;
					}
					if (pos == L - 1) tot ++;
					else tot = 0;
					t -= y - x[pos];
					b += suf[pos + 1] - suf[L];
					y = x[pos];
					L = pos + 1;
					k = 1;
				}
				if (tot >= 2) break;
			}
			cout << b << " \n"[mlf == q];
		}
	}
}
/*
忽略变向，则倍增可以简单做到一次变向之内单 log
直接按照这个流程做可以做到 log ^ 2
因为每当被一个拦下之后，若下下次变向回到这里时能够击败，则这一次至少使攻击力翻倍
先写吧

一次变向
即找到下一个，使得
b + (pre_{i - 1} - pre_{R}) < a_i 的位置
即 b - pre_{R} < a_i - pre_{i - 1}
b + (suf_{i + 1} - suf_L) < a_i
即 b - suf_L < a_i - suf_{i + 1}
暂时停在 88 分

思考 100 分
单 log
考虑离线
相当于每轮多次询问：P 某侧第一个 > v 的值的位置
要求做到线性
实际上如果用一次排序加上链表
排序带 log
写基数排序吗？
没有这样的题吧。
*/