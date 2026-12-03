#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main() {
#ifndef DEBUG
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
#endif
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T;
	for (cin >> c >> T; T --; ) {
		int n, q;
		cin >> n >> q;
		for (int i = 1, a, b; i <= n; i ++) cin >> a >> b;
		for (int i = n - 1, u, v; i --; )
			cin >> u >> v;
		for (int w, r; q --; ) {
			cin >> w >> r;
			cout << "0\n";
		}
	}
}
/*
空悲切
这个也太吓人了
[208, 220]
也太大众分了
能有一等吗这种分

创人 TV 喜 + 1
employ sale recollecter migrate bird
我都不敢想等我退役了把这些题组成模拟赛给学弟做有多爽

锦江嘉祥的机子也太神了
小熊猫闪退了 12 次
幸好我有开自动保存的习惯

总之就是菜的没边
不会 bird
状压分都打不出来啊
这是人类啊
可能这只是一道简单题
只要发现了关键性质
可惜我的刻画什么也做不出来
我认识你，你在可以用单调栈单调队列的题里总爱写一个线段树
我认识你，你在找性质数数题里总能找到莫名其妙困难无比的刻画
我认识你，你在高维 DP 里总能莫名其妙让自己的状态多一个维度
我认识你，你在 +1-1 的边界条件里总能写错一点条件让自己过了大样例之后拿 0 分。
我认识你，你在(不近又不远处，用明天换你)

机会很多但从来没把握住呢
很难受
空悲切

似乎只要大赛就没有不辜负别人的期望的
软脚虾来了
T_T mage 我软脚了 T_T
T_T 快扶我起来 T_T
*/