#include <bits/stdc++.h>
#define N 500010
#define int long long
using namespace std;
const int INF = 1e18;
int c, t, n, q, a[N], x[N], s[N];
struct Node {int ml, mr;} tr[N << 2]; // ml: 自己减掉左边，mr: 自己减掉右边 
void pushup(int u, int L, int R) {
	int mid = L + R >> 1;
	tr[u].ml = max(tr[u << 1].ml, tr[u << 1 | 1].ml - s[mid] + s[L - 1]);
	tr[u].mr = max(tr[u << 1].mr - s[R] + s[mid], tr[u << 1 | 1].mr);
//	cerr << "debugb " << L << ' ' << R << ' ' << tr[u].ml << ' ' << tr[u].mr << '\n';
}
void build(int u, int L, int R) {
	if(L == R) {
		tr[u].ml = tr[u].mr = a[L];
//		cerr << "debugb " << L << ' ' << R << ' ' << tr[u].ml << ' ' << tr[u].mr << '\n';
		return;
	}
	int mid = L + R >> 1;
	build(u << 1, L, mid); build(u << 1 | 1, mid + 1, R);
	pushup(u, L, R);
}
int qryl(int u, int L, int R, int v, int x) { // 查从v带着初始力量x往右走在哪里被堵住 
//	cerr << "debugd " << L << ' ' << R << ' ' << v << ' ' << x << '\n';
	if(L >= v) {
		if(tr[u].ml <= x) return n + 1;
		if(L > R) return n + 1;
		if(L == R) return L;
		int mid = L + R >> 1;
		if(tr[u << 1].ml > x) return qryl(u << 1, L, mid, v, x);
		return qryl(u << 1 | 1, mid + 1, R, mid + 1, x + s[mid] - s[v - 1]);
	} else if(R < v) {
		return n + 1;
	} else {
		int mid = L + R >> 1;
		int ret = qryl(u << 1, L, mid, v, x);
		if(ret == n + 1) {
			if(v <= mid) return qryl(u << 1 | 1, mid + 1, R, mid + 1, x + s[mid] - s[v - 1]);
			return qryl(u << 1 | 1, mid + 1, R, v, x);
		}
		return ret;
	}
}
int qryr(int u, int L, int R, int v, int x) { // 查从v带着初始力量x往左走在哪里被堵住
	if(R <= v) {
		if(tr[u].mr <= x) return 0;
		if(L > R) return 0;
		if(L == R) return L;
		int mid = L + R >> 1;
		if(tr[u << 1 | 1].mr > x) return qryr(u << 1 | 1, mid + 1, R, v, x);
		return qryr(u << 1, L, mid, mid, x + s[R] - s[mid]);
	} else if(L > v) {
		return 0;
	} else {
		int mid = L + R >> 1;
		int ret = qryr(u << 1 | 1, mid + 1, R, v, x);
		if(ret == 0) {
			if(v > mid) return qryr(u << 1, L, mid, mid, x + s[v] - s[mid]);
			return qryr(u << 1, L, mid, v, x);
		}
		return ret;
	}
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0);
	int start = clock();
	cin >> c >> t;
	for(int _ = 1; _ <= t; _++) {
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		a[n + 1] = 0;
		for(int i = 1; i <= n; i++) cin >> x[i];
//		if(_ == 422) {
//			cerr << n << ' ' << q << '\n';
//			for(int i = 1; i <= n; i++) cerr << a[i] << ' '; cerr << '\n';
//			for(int i = 1; i <= n; i++) cerr << x[i] << ' '; cerr << '\n';
//		}
		x[0] = -INF; x[n + 1] = INF;
		for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
//		cerr << "debuga\n"; for(int i = 1; i <= n; i++) cerr << a[i] << ' '; cerr << '\n';
//		for(int i = 1; i <= n; i++) cerr << s[i] << ' '; cerr << '\n';
		build(1, 1, n);
//		cerr << "debugc " << qryr(1, 1, n, 7, 9) << '\n';
		for(int __ = 1; __ <= q; __++) {
			int b, y, r; cin >> b >> y >> r;
//			if(_ == 422) cerr << b << ' ' << y << ' ' << r << '\n';
			int it = lower_bound(x + 1, x + n + 1, y) - x;
//			cerr << "debuge " << it << '\n';
			if(it == n + 1) {cout << b << ' '; continue;}
			if(r < x[it] - y) {cout << b << ' '; continue;}
			r -= x[it] - y;
//			cerr << "debugg " << r << '\n';
			int tl = it - 1, tr = it, p = it;
			bool f = 1;
			while(1) {
				if(b + s[tr - 1] - s[tl] < a[tr] && b + s[tr - 1] - s[tl] < a[tl]) break;
				if(f) {
					int nw = qryl(1, 1, n, it, b + s[it - 1] - s[tl]);
//					cerr << "debugf " << nw << '\n';
					if(r < x[nw] - x[p]) {
						tr = max(tr, upper_bound(x + 1, x + n + 1, x[p] + r) - x);
						break;
					}
					if(nw == n + 1) {tr = n + 1; break;}
					r -= x[nw] - x[p]; tr = p = nw; f = 0;
				} else {
					int nw = qryr(1, 1, n, it - 1, b + s[tr - 1] - s[it - 1]);
					if(r < x[p] - x[nw]) {
						tl = min(tl, lower_bound(x + 1, x + n + 1, x[p] - r) - x - 1);
						break;
					}
					if(nw == 0) {tl = 0; break;}
					r -= x[p] - x[nw]; tl = p = nw; f = 1;
				}
			}
//			cerr << tl << ' ' << tr << '\n';
			cout << b + s[tr - 1] - s[tl] << ' ';
		}
		cout << '\n';
	}
	cerr << clock() - start << "ms";
	return 0;
}
/*
我想的第一件事是二分答案，人往左往右找到第一个大于等于x的值，那么我们就假设勇者恰好被困在这个区间内
但是这个【】一样的路径极其难刻画，这才是关键矛盾
观察一些特殊性质，这个B启发我们跟怪的最大攻击力可能有关？
每次向某个方向走何时撞墙这个我考前做过一个类似的，可以用单侧递归线段树维护来着，但现在这个勇者会在两边之间弹来弹去怎么办
直接开猜，这个A也提醒我们，转头的次数是不是上界比我估计的还要低？
我们设有效转头为吃掉了至少一个怪后转头，考虑勇者最坏情况下应该是吃掉一些攻击力单增的怪（不然中间夹着的小怪就是纯送攻击力的），最多根号V个总和就会超过最大值
时间的分析大概也是差不多的，根号t，所以根号V更小吧，直接这么做是一个q根号V双log的，大概接受不了
不过我们已经成功干掉了AB，以及本来就不需要任何优化的1~9，且这一部分甚至不需要数据结构维护
感觉他不会考这种【】东西的，应该还有什么更深刻的性质我没有观察出来
欸忽然发现C就是一个单侧递归sgt板
欸，这个是不是静态的来着
管他呢现在拼好分已经可以获得60pts

不妨先假设无穷时间，那么大概有一个结论，随着我们假设的勇者最终攻击力atk增大，设[l,r]为从勇者起点左边和右边第一个大于atk的怪形成的区间，那么最小的满足l,r都大于勇者初始加区间和的即为勇者最终atk
这个显然比较对
但是一个棘手的地方是对于固定的人它没有单调性所以不能用二分倍增atk的方式加速
但人有，常识来看也是初始越强的人扩展越远，由此我们得到一个D性质的做法
但是加上时间的限制呢，时间也是非常难处理 
不行还是得不到啥有本质突破的做法 
欸等一下，我咋忽然感觉有效转头次数是三次根号V的？！ 
但就算是也过不了，呃啊呃啊 
哦不对，又手模了一下，这个甚至是fib增长速度吗？！
ok那我切了
5e8加上巨大常数，似乎会被卡常呢，那不完蛋了
稍等我有时间改zkw 
改zkw没时间了，不过，对了兄弟
别卡我常求你了/ll/ll/ll 
*/
