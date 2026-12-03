#include <cstdio>
#include <algorithm>
#include <climits>

using namespace std;

typedef long long ll;

void Solve(ll a, ll b);
ll Read() {
	ll res = 0;
	char c = getchar();
	ll w = 1;
	while (c < '0' || c > '9') {
		if (c == '-') {
			w = -1;
		}
		c = getchar();
	}
	while (c >= '0' && c <= '9') {
		res = res * 10 + (c - '0');
		c = getchar();
	}
	return res * w;
}

ll C, T, n, m;
void Input() {
	C = Read(), T = Read();
	while (T--) {
		n = Read(), m = Read();
		Solve(n, m);
	}
	return;
}

inline ll MaxY(ll a, ll b) {
	//求最大公因数，保证参数 a,b 不为 0.
	if (b == 0) {
		return a;
	}
	return MaxY(b, a % b);
}
inline ll MinB(ll a, ll b) {
	return (a / MaxY(a, b)) * b;
}

void Solve(ll a1, ll b1) {
	ll a = min(a1, b1), b = max(a1, b1);
	ll c = b - a;
	
	if (c == 0) {
		printf("%lld\n", a);
		return;
	}
	
	ll nc = (b / c) * c;
	while (b > nc) {
		nc += c;
	}
	ll ans = LLONG_MAX;
	for (; b <= nc; ++b) {
		ll minb = MinB(b - c, b);
		ans = min(ans, minb);
	}
	printf("%lld\n", ans);
	return;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	Input();
	return 0;
}
/*
题目意思：从 a 开始及其以后，求 (a + x, a + c + x) 的最小的最大公倍数，c 为 b - a(a < b).
思考：首先想到暴力顺序枚举 x，到什么时候截止呢？是不是第一次出现 MaxY(a + x, b + x) 不为 1 的时候就是
x != 0 的最优解呢？不是，样例 1 第五组数据推翻了这个猜想。那是不是第一次
MinB(a + x, b + x) <= MinB(a, b) 得到最优解呢？样例 1 第五组数据也推翻了这个猜想。

再从 a,b 差值 c 入手，是不是如果最开始 b < c，那么当 b = c 的时候为最优解呢？同理其他情况当
b = n * c 的时候为最优解呢？也不对，样例 1 最后一组数据推翻了这个猜想。

[09:40]是不是不一定一次性及找出来最优解而是在一个范围内找呢？看起来可以在 b = [b, bei * c](b < bei * c) 之间找最优解，尝试一下。
[09:47]好像猜想对了，样例一过了，但是显然超时。先验证正确性跑完样例。
[09:50]正确性好像没问题，但是效率还是个大问题。主要是涉及一个关于 c 的循环，c 是这个思路的瓶颈。用样例 1 第五组数据观察。这个数据 c = 1
，只循环 2 次时间主要花在找 c 了。要找的 c 是第一个大于等于 b 的 n * c，那么可以通过 n = b / c 为起点简化。很快就过掉了样例 1。
[09:58]代码有点乱，整理一下。
[10:04]样例 5 第四组数据很慢，观察一下。
[10:06]现在问题变成了如果 c 很大那么循环要很多次。
[10:10]观察调试输出，咋感觉可能在这个区间内答案有单调性了呢？观察样例一发现并没有。先把性质分打了吧。好像这个思路不用打性质分
已经得到了，但是性质 C 是什么意思呢？现在好歹有 75pts，先看看后面的题。
[12:56]吓死我了，调试输出没删。
[12:58]哎我去，文件名没改。差点空悲切了。
*/
/*
Goodbye NOIP！我要回到文化课的怀抱里去了。
在 OI 路上我尝试过很多次，失败过 n - 1 次，马上就要 n 次了。但是竞赛带给我的不仅是相关知识的学习，
还有对个人品质的淬炼。在这里我输过很多次，也已经学会了输，所以我才知道什么是真正的赢。
千言万语，感谢信竞！
OTOI
*/