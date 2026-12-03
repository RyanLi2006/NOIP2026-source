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
int const N = 5e5 + 5;
int n, q, a[N], pos[N];
struct Solve {
	int pw[20], lg[N];
	ll sum[N], lst[20][N], rst[20][N];
	bool hyw;
	void init() {
		for(int i = 2; i < N; i++) lg[i] = lg[i >> 1] + 1;
		pw[0] = 1;
		for(int i = 1; i < 20; i++) pw[i] = pw[i - 1] * 2;
	}
	void get_sum() {
		for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
		for(int i = 1; i <= n; i++) {
			lst[0][i] = 1ll * a[i] + sum[i];
			rst[0][i] = 1ll * a[i] - sum[i - 1];
		}
		int p = (int)log2(n);
		for(int i = 1; i <= p; i++) {
			pw[i] = pw[i - 1] * 2;
			for(int j = 1; j + (1 << i) - 1 <= n; j++) {
				rst[i][j] = max(rst[i - 1][j], rst[i - 1][j + (1 << i - 1)]);
				lst[i][j] = max(lst[i - 1][j], lst[i - 1][j + (1 << i - 1)]);
			}
		}
	}
	ll get_lst(int l, int r) {
		int p = lg[r - l + 1];
		return max(lst[p][l], lst[p][r - (1 << p) + 1]);
	}
	ll get_rst(int l, int r) {
		int p = lg[r - l + 1];
		return max(rst[p][l], rst[p][r - (1 << p) + 1]);
	}
	void solve() {
		int x; ll atk, tim; cin >> atk >> x >> tim;
		int rl = lower_bound(pos + 1, pos + n + 1, x) - pos;
		if(rl == n + 1) return cout << atk, void();
		if(pos[rl] - x > tim) return cout << atk, void();
		
		int pl = rl - 1, pr = rl; tim += x - pos[pl];
//		cout << pl << ' ' << pr << ' ' << tim << '\n';
		while(1) {
			int resl = pl, resr = pr;
			int l = pr, r = n, nw = n + 1;
			while(l <= r) {
				int mid = (l + r) >> 1;
				if(pos[mid] - pos[pl] > tim || get_rst(pr, mid) > atk - sum[pr - 1]) nw = mid, r = mid - 1;
				else l = mid + 1;
			}
			if(nw == n + 1) {atk += sum[n] - sum[pr - 1]; break ;}
//			cout << "right: " << pr << ' ' << nw << '\n';
			atk += sum[nw - 1] - sum[pr - 1]; pr = nw; tim -= pos[nw] - pos[pl];
//			cout << "tim: " << tim << '\n'; 
			l = 1, r = pl, nw = 0;
			while(l <= r) {
				int mid = (l + r) >> 1;
				if(pos[pr] - pos[mid] > tim || get_lst(mid, pl) > atk + sum[pl]) nw = mid, l = mid + 1;
				else r = mid - 1; 
			}
//			cout << "left: " << pl << ' ' << nw << '\n';
			if(!nw) {atk += sum[pl]; break ;}
			atk += sum[pl] - sum[nw]; pl = nw; tim -= pos[pr] - pos[nw];
			if(resl == pl && resr == pr) break ;
		}
		cout << atk;
	}
	
}A;
void solve() {
	cin >> n >> q;
	for(int i = 1; i <= n; i++) cin >> a[i];
	for(int i = 1; i <= n; i++) cin >> pos[i];
	A.get_sum();
	for(int i = 1; i <= q; i++) {
		A.solve();
		if(i != q) cout << ' ';
	}
	cout << '\n';
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	A.init();
	int c, t; cin >> c >> t;
	while(t--) solve();
 	Crystal_poem code ;
}
/*
考虑我的倍增跟 st 表配合的话我需要记得只有最大吧
欸好像是的，本身我倍增的时候就已经知道下标了啊，时间也可以通过下标算出来
。。。26键好难用 
我现在要处理第一个大于我的，于是记最大值倍增看能不能跳到
对于左边的话就是 b_x + sum_i - sum_j < b_j
b_j + sum_j > b_x + sum_i 左 
b_j - sum_{j - 1} > b_x - sum_i 右 
诶诶你原来跳到哪里就相当于从那里开始跳啊 
实现细节？嗯我设的左右端点表示在哪里停下优吧 

嗯	
感觉这应该是一个什么离线题啊
首先刻画一下，这个是不涉及决策的也就是是一个静态的统计之类的问题？
先想暴力！
那么你就是一路走一路加对吧，走到哪里停，要么是你时间用完了
设攻击力的前缀和为 sum_i
设他的下标初始在第 i ，
那么停止的 j 满足 a_j > b_k + sum_{j - 1} - sum_i
a_j - sum_{j - 1} > b_k - sum_i
不过由于这两个都跟 k 无关啊只有 b_k 是跟查询有关的所以可以先减
那么就是查询右边第一个大于我的
不过这个疑似可以倍增跳吧那么不管了
但是你发现一个问题就是左右横条怎么维护
我在右边失败了然后我往左边走，去左边吃了点经验然后又去到右边这样
但是如果是右边吃一个左边吃一个这样你倍增也过不了啊
那么我们现在肯定是想要加速这个东西对吧，我们不可能让他每次打不动了就回去
那其实可以这样，就是你倍增跳的话你如果可以跳，那么这个时候
左边那些比你小的你肯定是能吃到的对不对，用一个 tmp 之类的存一下？
然后你发现不能跳了的时候你肯定是要回左边，但是问题是这个时间怎么办
因为如果只是倍增的话你不知到你从哪里开始回去啊
但是离线的话感觉也不能优化很多，因为我也可以每个空给你插一个啊
能不能预处理呢
你别说根号好像是可以过的（
太难绷住了
嗯能不能考虑刻画一下左右横跳到底是什么
欸如果我离线的话我必然知道去到了某个地方需要经过它前面的对不对，那么我可以先把这一段减了
因为它是一个大于的关系，就是
但是时间也是一个限制
欸不管了因为你发现时间不够只会有一次对不对
那么假设没有时间的限制，我肯定是会在一个区间停下来对吧
这个区间满足什么条件，应该是区间所有数加起来再加上初始的能量都小于左右端点对吧
然后实际上你回跳就相当于我拿了右边那么多的初始能量然后我往左走对吧
实际上我可以双向倍增
就是你现在在右边走了这么多就相当于拿了这么多初始往左走对不对，于是可以双向倍增，然后左边的拿了再往右
不是问题就是一直横跳的你的复杂度不也是
能不能尝试对于可能停止的右端点先预处理出来？可是这个跟初始能量有关啊
不过这个就不会横跳了
就是你发现一个事情，我跳到这，如果说区间所有数的和加起来
但是要最小吧
如果说我的初始能量足够我跳出这个区间那么我是不是一定能把右端点往后推
也不一定，感觉是要
如果卡在中间就出不来了怎么办
但是我在想一个事情，就是你不算时间限制可以停止的话必然是左右端点都大于区间总和对不对
但是如果跳出这个区间，至少跳出其中一个端点
那么区间总和至少乘 2 吧
所以会有的跳出区间的次数最多 log 次。？
欸不是是区间总和乘
是的吧，logV 次啊，因为你总和乘 2 了但是你下一次卡住的左右段点的值域都不超过
诶诶。？
然后有一个性质是，如果你跳不出这个区间的话你必然只能在这个区间里面横跳对吧
那么你肯定是会把这个区间都走完的
哦哦
但是你发现这个东西好像还不是很好维护，能不能考虑进一步优化
欸？
你发现一个事情，就是我直接横跳的话也满足这样的性质
什么意思，就是我直接倍增横跳，然后我到某个地方停下说明这个数比我现在跳到的区间总和大对不对
那么我再横跳回来的话区间和必然乘 2 ！！！
也就是说我算上时间，总共的横跳次数也是 log 级别的
哦哦这个区间和是相对于两边独立而言的，实际上差不多是 2log 次应该
不过你发现怎么丧心病狂开到了 6e5 啊
但是我说它只开了一秒，再搞一个 log 是不是会爆啊
要 O(1) 维护每一次横跳吗，，，
感觉可以值域扫描线之类的吧
因为你推了就是假设我是在 i 之后起步，停下的条件就是 b_x + sum_{j - 1} - sum_i < b_j
b_j - sum_{j - 1} > b_x - sum_i
左边那个跟 i 是无关的，是可以提前处理的系数
但是我感觉这个也不太好排序说真的
哎呀不管了我先用倍增写一下先！
我说你其他的感觉也要二分啊，不带 log 我真的想不到 
*/ 
