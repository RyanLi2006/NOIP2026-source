#include <iostream>
#include <cstdio>
#include <vector>
#include <set>
using namespace std;
namespace FastIO {
	const int SIZ = 1 << 20;
	char buf[SIZ], *nw, *ed;
	inline char getchar() {
		if (nw == ed) ed = buf + fread(buf, sizeof(char), SIZ, stdin), nw = buf;
		return *(nw++);
	}
	template<typename T> inline void read(T &x) {
		x = 0;
		int f = 1;
		char ch = getchar();
		while (!isdigit(ch)) {
			if (ch == '-') f = -1;
			ch = getchar();
		}
		while (isdigit(ch)) {
			x = (x << 3) + (x << 1) + ch - '0';
			ch = getchar();
		}
		x *= f;
	}
	template<typename T, typename ...Args> inline void read(T &x, Args &...args) {
		read(x), read(args...);
	}
}
using FastIO::read;
using ll = long long;
const int N = 5100, MD = 1e9 + 7;
ll n, p, a[N];
inline ll fast(ll n, ll p) {
	ll ans = 1;
	while (p > 0) {
		if (p & 1) ans = ans * n % MD;
		n = n * n % MD, p >>= 1;
	}
	return ans;
}
namespace BF_12 {
	const int N = 10;
	set<vector<int>> res;
	inline void dfs(vector<int> nw) {
		if (res.find(nw) != res.end()) return;
		res.insert(nw);
		for (int i = 1; i <= n; i++) {
			for (int j = i; j <= n; j++) {
				for (int x = i; x <= j; x++) {
					auto tmp = nw;
//					cout << tmp.size() << endl;
					for (int p = i; p <= j; p++) tmp[p - 1] = x;
					dfs(tmp);
				}
			}
		}
	}
	inline void solve() {
//		n = 4;
		vector<int> p(n);
		for (int i = 1; i <= n; i++) p[i - 1] = a[i];
		dfs(p);
		ll ans = 0;
		for (auto x : res) {
			int sum = 0;
			for (auto z : x) sum += z;
//			cout << sum << " ";
			ans = (ans + fast(::p, sum)) % MD;
		}
		cout << ans << endl;
		res.clear();
	}
}
int main() {
//	freopen("test.in", "r", stdin);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, ttt;
	read(c, ttt);
	while (ttt--) {
		read(n, p);
		for (int i = 1; i <= n; i++) read(a[i]);
		if (c <= 2) BF_12::solve();
		else cout << "????? What's ************ this......\n";
	} 
	// 是谁带来 远古的呼唤 是谁留下 千年的祈盼 难道说 还有 无言的歌 还是那久久不能忘怀的眷恋
	// 可能是我，我也许要与OI说再见了
	// 有没有省选翻100分教学 
	// 有没有免费C队教学
	// 有哪些优秀的百合同人作品
	// 有没有大手子证一下 P=NP，我怎么完全不会后面两个题的任何暴力，他俩真有多项式做法吗，感觉可以归约成NPC（ 
	// 有没有人告诉我我的语文选必中在哪，我已经找不着一周了，每天早读都在借同学的 
	// 有没有人能给我NOIP加上100分
	// 有没有人能告诉我最后5分钟能不能想出T3正解
	// 《青鸟》是一道极具思维深度与美感的佳题，后面忘了
	// 有没有好楼推荐
	// ………………………………………………………………………………………………………………
	// 到底是谁在出一些诡异题目
	// 悔恨了，金凯三轮省集讲过一个p^S这种东西的做法，但是我当时没听（听不懂啊）
	 
}
