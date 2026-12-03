/*
已知一个序列 a 初始给定，再给定 p 
你可以执行若干次将 [l, r] 赋值为一个 [l, r] 的整数 
求每个序列的 p^{\sum} 之和 
考虑什么样的序列可达
发现最后一次操作 x 的话 a_x 一定为 x
那么我们好像可以 3^n 来 DP 3^16 = 4e7
注意时限是 5s
先预处理 n = 16 哦不行是 N^n
如果 a_i = i
考虑什么序列不行
注意到 a_i = x 则说明必须有一次包含了 [i, x] 
如果 a_i = j 且 a_j = i 则不行
否则一定可以吗
不可能出现 i a_j a_i j 的情况
否则一定可以吗
也就是连边不能交错 
那也就是说是一个括号序列的情况
也不能这么说
容易注意到这是一颗基环树
尝试打 36 分
考虑逐个钦定 a_i
如果被 x < i 覆盖 则要求 [x, i) 的覆盖点都 < i 
如果被 x > i 覆盖 则要求 (i, x] 的覆盖点都 > i 这一条被上面的包括了 
所以可以随意 x > i
如果被 x = i 覆盖 则一定可以
如果被原先的值保留 那么要求 分离成左右两部分
不管了，遗憾 8 分走人
*/
#include<bits/stdc++.h>
using namespace std;
#define pb push_back
#define int long long
constexpr int N = 4.4e7 + 5, mod = 1e9 + 7;
int C, T, n, p, a[N], ans;
vector<int> v, tp;
queue<vector<int> > q;
map<vector<int>, bool> mp;
int ksm(int a, int b) {
	int ret = 1;
	while (b) {
		if (b & 1) ret = ret * a % mod;
		a = a * a % mod, b >>= 1;
	}
	return ret;
}
int calc(vector<int>&s) {
	int cot = 0;
	for (const int &i : s) cot += i;
	return ksm(p, cot);
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> C >> T;
	while (T--) {
		cin >> n >> p, v.clear(), v.pb(0), mp.clear(), ans = 0;
		for (int i = 1, x; i <= n; ++i) cin >> x, v.pb(x);
		mp[v] = 1, q.push(v);
		while (q.size()) {
			vector<int> s = q.front(), tp = s;
			q.pop(), ans = (ans + calc(s)) % mod;
			for (int l = 1; l <= n; ++l)
				for (int r = l; r <= n; ++r)
					for (int o = l; o <= r; ++o) {
						for (int i = l; i <= r; ++i) s[i] = o;
						if (!mp[s]) mp[s] = 1, q.push(s);
						s = tp;
					}
		}
		cout << ans % mod << '\n';
	}
	return 0;
} 