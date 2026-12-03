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
int const N = 5e3 + 5, mo = 1e9 + 7;
int n, P, f[N][N], a[N];
void read() {
	cin >> n >> P;
	for(int i = 1; i <= n; i++) cin >> a[i];
}
int add(int x, int y) {return x + y >= mo ? x + y - mo : x + y;}
int prd(int x, int y) {return 1ll * x * y % mo;}
int Pow(int x, int n) {
	int res = 1;
	while(n) {
		if(n & 1) res = prd(res, x);
		x = prd(x, x);
		n = (n >> 1);
	}
	return res;
}
struct Solve1 {
	int col[N], mx[N], ans;
	vector<int> v[N];
	bool chk() {
		for(int i = 1; i <= n; i++) {
			v[col[i]].pb(i); v[i].pb(col[i]);
		} 
		for(int i = 1; i <= n; i++) {
			for(int j = min(i, col[i]); j <= max(i, col[i]); j++) {
				for(int k : v[j]) if(k < min(i, col[i]) || k > max(i, col[i])) return 0;
			}
		}
		for(int i = 1; i <= n; i++) v[i].clear();
		return 1;
	}
	void dfs(int x) {
		if(x == n + 1) {
			if(chk()) {
				int sum = 0;
				for(int i = 1; i <= n; i++) sum += col[i];
				ans = add(ans, Pow(P, sum)); return ;
			}
		}
		for(int i = 1; i <= n; i++) {
			col[x] = i; dfs(x + 1);
		}
	} 
	void solve() {
		read(); dfs(1);
		cout << ans << '\n';
	}
}A;
int main() {
//	freopen("bird.in", "r", stdin);
//	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t; cin >> c >> t;
	while(t--) A.solve();
	Crystal_poem code ;
}
/*
嗯感觉首先就是看你的贡献吧
因为对的对的这个就是纯吓人而已
我去你别说这个好像那个df哦不
但是跟那个不太一样吧这个好像
思考有什么限制
枚举 k 最后剩下的颜色，则 [col_k, k] 里面的颜色不可以大于 k 
于是有一个显然的转移是枚举颜色，然后 col_k 前面的是可以任选的，从前面的所有颜色的情况转移
然后要处理中间的转移系数啊
我感觉不应该设成最大，这个得是就是我 colour 了 [col_k, k] 区间之后合法的
欸不对，如果是我染色的话那么这个区间不可能保持原来颜色啊
哦哦对的对的
那么就是区间染到的最右的右端点
因为此时都是 col_k ，所以就是最大值
但是这个东西应该疑似是 n^3 ？
而且感觉也不好处理啊，有没有组合意义的
嗯如果一次染色[a, b] 区间被后面的区间包含则没有意义
感觉不太行，好像是只能转移处理，这个是不好组合意义的
欸你发现我只会访问 [l, r] 的最大值不超过 l + 1 对不对
不是 hyw 这个东西只可以包含不可以相交啊！！！！
于是有一个很显然的区间 dp 啊不是吗
直接枚举左右端点 
然后你发现这个东西简直跟 df 一摸一样
就是你不知道 k 连了哪边对吧，所以你得记一个就是 f_{i j, 0/1} 表示区间 [i, j] 然后 j 有没有连的方案
不对感觉要记两个 f_{i, j, 0/1, 0/1} 啊
但是保留原来颜色的怎么办
再记一维吧就是区间是否允许跨过
不是但是问题是你为 0 的情况 
*/ 
