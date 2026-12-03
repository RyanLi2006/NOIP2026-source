#include<bits/stdc++.h>
#define Crystal_poem return
#define code 0
#define lowbit(x) (x & -x)
#define pair pair<int, int>
#define pb push_back
#define fi first
#define se second
#define ll long long
using namespace std;
int main() {
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	Crystal_poem code ;
}
/*
这个题目太复杂了先复述一下
但是直观感觉好难啊
首先肯定是二分没得说
那么实际上是你引爆
首先你发现引爆的条件是相连的至多一个，所以威力最多会贡献给一个炸弹
然后你发现一个问题就是i，我拆掉的炸弹必然构成树中间的一个连通块对不对，也就是把一个连通块置 0 
那么考虑对于步数的限制如何刻画连通块
首先大小至多为 w_i
传送步数是什么意思
由于我走肯定是沿着一条链去走对吧
并且我可以先钦定连通块再判是否合法？
传送的话，因为要传送到已经走过的对不对，所以肯定是传送到一个分叉点
也就是所有结点的度数减 1 要小于传送次数？
应该是度数减 2 吧叶子不算
而且我感觉那个引爆还跟顺序有关啊怎么办
等下先把这边搞完先
那么也就是一个连通块的点数不超过 w_i 然后所有点的度数减 2 和 0 取 max 不超过 r_i
或者说非叶子的度数减 2 ？
然后所有点的度数的和就是边数乘 2 吧，边数就是连通块大小减 1 
非叶子度数的和减去非叶子个数乘 2 
(sz - 1) * 2 - lf - (sz - lf) * 2 <= r_i
sz * 2 - 2 - lf - sz * 2 + lf* 2
 = lf - 2 <= r_i
wc 真的假的
行也就是我们要选出一个联通块叶子数量减 2 小于 r_i ，并且连通块大小小于 w_i 是吗
？？？。。。
考虑引爆过程
我们要让最大值最小
首先你发现一个事情就是对于 b_i 小的可以先在它附近引爆
不过比较诡异吧
然后这个是有传递的，比如我现在是 a_i + x_1 + x_2 ，我传给别人就是
a_j + (a_i + x_1 + x_2) + x_3 差不多这样了
考虑交换两个相邻的引爆顺序？
一个是 a_j + x_1 + x_2 和
然后你发现比较诡异啊居然取决于次大值好吧
先给 T3 写个暴力 
*/
