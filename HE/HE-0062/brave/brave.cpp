#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define int long long
constexpr int N = 1.2e6 + 66;
// struct Seg_Ment_Tree{
// 	struct node{int val, tag;}nd[N << 2];
// 	#define val(k) nd[k].val
// 	#define tag(k) nd[k].tag
// 	void clear(int n){for(int i = 1;i <= n * 4;i ++) nd[i] = {};}
// 	void build(int k, int l, int r)
// 	{
// 		if(l == r) val = a[i];
// 	}
// }seg1, seg2,seg3, seg4;
int c, t, n, q, x[N], a[N], vis[N], su[N], ans[N];
struct Query{
	int b, y, r, id;
}qr[N];
signed main()
{
	freopen("brave.in", "r", stdin);freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);cin.tie(0), cout.tie(0);
	cin >> c >> t;
	if(c >= 15 && c <= 17)
	{
		while(t --)
		{
			cin >> n >> q;
			for(int i = 1;i <= n;i ++) cin >> a[i], su[i] = su[i - 1] + a[i];
			for(int i = 1;i <= n;i ++) cin >> x[i];
			for(int i = 1, b, y, R;i <= q;i ++) cin >> b >> y >> R, qr[i] = {b, y, R, i};
			sort(qr + 1, qr + 1 + q, [](Query a, Query b){return a.b != b.b ? a.b < b.b : a.r - (x[1] - a.y) < b.r - (x[1] - b.y);});
			for(int i = 1, r = 1;i <= q;i ++)
			{
				int delta = qr[i].r - qr[i - 1].r;
				if(i == 1) x[0] = qr[i].y; 
				while(r <= n && delta - (x[r] - x[r - 1]) >= 0) 
				{
					delta -= x[r] - x[r - 1];
					if(a[r] <= qr[i].b + su[r - 1]) r ++;
					else break;
				 } 
				 qr[i].r -= delta;
				 ans[qr[i].id] = qr[i].b + su[r - 1];
			}
			for(int i = 1;i <= q;i ++) cout << ans[i] << ' ';
			cout << '\n';
		}
		return 0;
	}
	while(t --)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i ++) cin >> a[i];
		for(int i = 1;i <= n;i ++) cin >> x[i];
		for(int i = 1, b, y, R;i <= q;i ++)
		{
			cin >> b >> y >> R;
			int r = lower_bound(x + 1, x + 1 + n, y) - x;
			int l = r - 1, od = 1;
			if(l == 0) x[l] = y;
			else R += y - x[l];
			while(R > 0)
			{
				ll su = 0;
				if(od == 1) 
				{
					while(r <= n && R - (x[r] - x[r - 1]) >= 0) 
					{
						R -= x[r] - x[r - 1];
						if(a[r] <= b + su)su += a[r], r ++;
						else break;
					 } 
				}
				else 
				{
					while(l >= 1 && R - (x[l + 1] - x[l]) >= 0)
					{
						R -= x[l + 1] - x[l];
						if(a[l] <= b + su)su += a[l], l --;
						else break;
					}
				}
				b += su;
				if(od == 1 && r <= n) od = 0, R -= x[r] - x[l + 1];
				else if(od == 0 && l >= 1) od = 1, R -= x[r - 1] - x[l];
				if(vis[l] && vis[r]) break;
				vis[r] = 1, vis[l] = 1;
			}
			cout << b;if(i != q) cout << ' ';
			for(int j = l;j <= r;j ++) vis[j] = 0;
		}
		cout << '\n';
	}
	return 0;
 } 
 /*
 fc brave.out brave2.ans
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

0 1
6 6
1 30 8 1 1 1
-6 -4 -2 0 2 4
20 -5 2
20 -5 3
20 -5 4
19 -5 1000
20 -5 1000
21 -5 1000
 
 */
/*
有点像模拟阿怎么，行了，时间复杂度并不模拟

给定一个数轴上一些点的坐标表示这个点的权值，没给的设为 0
多次询问，每次询问给出一个 y_j 和 b_j 还有可以走的次数 r_j
若 b_j \ge a_i 这个权值，那么就让 b_j \leftarrow a_j + b_j
否则就转向
求最后的 b_j

考虑到数轴很大，但是一些没用的点有很多，所以考虑离散化
N + Q \le 1.2e6 的所以我们把询问也离线下来，这样会比较好求

然后记录每个点之间的距离，但是这样模拟还是不行，时间复杂度不对

这个 r_j 很大阿，难不成是离线下来贡献法/扫描线？！

贡献法不好说把，我并不是很清楚谁可以贡献？但是现在时间复杂度肯定是想让我们 O((n + Q)) / O((n + Q) \log (n + Q)) 这么去处理答案
我可以想到的可能可以的一个是一定可以分出来贡献，一个是这个最后 r_j 一定会浪费/在两个之间跑这种情况

可以发现可能转向的一定是前缀/后缀最大值大于 b_j，或许我们需要找到一个第一个大于 b_j 的数，然后其中的所有数都加入 b_j 后重新判断

这样的时间复杂度是多少？找到的这个情况可以双指针到 O(nq)（并非），明显还是过不了我们发现这类似于一个链表结构，我们可能重复经过了很多点
如果我们把这个链表维护出来，依次删除，这样的时间复杂度是多少？这样才是O(nq)，可以得到 36 pts

哎，能不能倍增，倍增的问题在于我们知道匹配是 log 的，但是按照我这个方法这么跳的次数不一定是 log 的（或许可以维护出最大值和加和贡献，这样我们就可以计算出 b_j + 贡献是否大于这个数，但是现在看来没啥用）

？两个方向上分别是要找到第一个满足

a_j + su_j > b_i + su_i 倒着
a_j - su_{j-1} > b_i - su_{i-1} 正着？

这个东东，是不是可以找一找，这样就是一定会倒转的
现在我们转向的话 su 这个东西可能会被修改，这个可能需要一个数据结构？！

那现在如果我们解决如何找这个问题，可能就简单了。
这个是不是可以线段树二分？！

时间复杂度 log？！可能可行阿，试试
还得写一个树状数组？不对，这样就没法更新了，我们可能还是得维护一个线段树，同时维护 su 和 ma 不好维护阿

问题就在于，我们后面的所有的数前缀和都会减去这个值，查一个数的上面表达式是好说的，而且是好更改的，但是还要维护一群这个不是很好说阿

哦哦？！开两个线段树？！有点说法可能可以

好吧，这只是保证每一次跳变成了 log 且尽可能减少跳得次数，但是实际上最坏还是 O(nq)


*/

