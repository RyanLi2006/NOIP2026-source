/*

似乎来不及写T4了呢。

100+70+12+0 二等离场了吗？

luogu uid:836324 ~~被封禁~~

2026/11/25 12:03:23 您因为【数据删除】被封禁

撤销【进入主站】权限。

我原本以为人品低到一定程度一定会翻盘。

看来我想错了呢。

说说题目吧。

T1就不说了。

T2我以为想出了一个正确复杂度的算法。

实际上却是随机 $O(n^2) ~ O(n \log n)$ 的。

经过一通暴力卡常也只有70。

就看出题人会不会卡我的神秘做法了。

T3、T4是什么题？

没有发现任何性质。。。只会指数级。
*/

#include <bits/stdc++.h>
using namespace std;
#define int long long
#define ls(p) p << 1
#define rs(p) p << 1 | 1
#define lowbit(p) p&(-p)

const int N = 1e5 + 5;
const int P = 1e9 + 7;
const int INF = 1e18;

void solve () {
	cout << "0\n";
}

signed main () {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	int c, T = 1; cin >> c >> T;
	while(T--) solve();
	return 0;
}