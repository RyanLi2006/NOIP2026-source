/*
我们又遇到了一道推性质题~！
坏坏 让人毫无食欲 
先分析一下问题结构
先向右一路披荆斩棘，再往左，再往右，时间结束或者在第二次及以后单向过程中无法击败任何一只魔物失败
我们先想想能不能求出他第一次折返的时间
我们对怪物去做差分（还有一个 0 哨兵） 
那就是找到第一个差分 > b 的地方
然后再把区间和 + b 放到另一边的输入
考虑如果没有时间限制怎么做
这很困难
但是我们注意到，因为怪物坐标互不相同，所以每次折返所耗的时间是和当前折返次数呈正比的
这样我们最多折返 2\sqrt r 次
但是……r 是 10^15，并无卵用？是的 
我们再考虑攻击力上的限制。
每两次折返，如果这时候还能再折返回去，那么他至少吃掉了原来自己无法吃掉的怪物——增长是 2*
因此最多折返 2\log b_j 次，约等于 64 次
啊哈，这是非常有用的，意味着我们只需要暴力模拟并检查两次折返后的增长量，大概 log^2 还是有通过希望的 
现在这就变成一道数据结构题
我们切了 NOIP T2 欸？
但是有点难写
我们推一下细节
读入之后先整体做差分
然后一个函数处理当前战力向右或向左跳，返回回到当前位置或者吃掉所有怪物的时间、战力增长值、到达了哪只怪物。
这样不太好，干脆一个查询全写在一起会好一点 
然后我们记录左边和右边分别攻克到第几只怪物，暴力模拟跳
如果时间超过了，我们还需要支持查询某段距离内的区间和 
那这样大概需要离散化、前缀和、和倍增（或者二分加 st 表？） 还是写倍增吧 
多测不清空，1=->0= 
这将会是一次漫长的旅程，预计 2~3h 
被假掉了，我们需要重新思考一次跳的条件
对于每个点，这个条件是：
y + \sum a[l:r) >= a_r
我们记录  a_i-\sum a[1:r]
只需要 y - \sum a[0:l) >= a_i - \sum a[0:r)
11:26 了还没写完，啥 dl 题目 
复杂度好像假了？assert *2 没过
好像**是常数问题 
12:03 破案了，拷贝了一整个 Table
尽力了。这台机器 3.10Ghz, 评测机 3.90Ghz 相信它能跑过
1109ms on this machine 
*/
#include<bits/stdc++.h>
using namespace std;
using ll = long long;
constexpr ll INF = 1.5e18, LOG = 19; // 仅适用于 int! 
struct Table { // 已过测试，安心。一个 \sim 57 MB 
	vector<vector<ll> > r; // i 向右 2^j 步的最大值 
	Table() {}
	Table(const vector<ll>& vec) {
		init(vec);
	}
	void init(vector<ll> vec) {
		vec.push_back(INF);
		const int n = vec.size();
		r.assign(LOG, vector<ll>(n, -INF));
		for (int i = 0; i < n; ++i) r[0][i] = vec[i];
		for (int bit = 1; bit < LOG; ++bit) {
			for (int i = 0; i < (n - (1 << bit)); ++i) {
				r[bit][i] = max(r[bit - 1][i], r[bit - 1][i + (1 << (bit - 1))]);
			}
		}
	}
	int query(int pos, ll bound) { // pos 向右走第一个 > bound 的位置，不存在返回 n 
		int res = pos;
		for (int bit = LOG - 1; bit >= 0; --bit) {
			if (r[bit][res] == -INF) continue;
			if (r[bit][res] <= bound) res = res + (1 << bit);
		} 
		return res;
	}
} ljumpT, rjumpT;
struct Info {
	ll attack, pos, tm;
};
inline Info jump(Info info, vector<ll>& x, vector<ll>& a, vector<ll>& suma, Table& rjumpT) {
	const int n = x.size();
	const ll attack = info.attack, pos = info.pos, tm = info.tm;
	const int nxt = lower_bound(x.begin(), x.end(), pos) - x.begin(); // 下一个 
	if (nxt >= n) return Info({ attack, pos + tm, 0 });
	int stop;
	ll nattack = attack;
	if (a[nxt] > attack) stop = nxt; // 第一个就打不过 
	else {
		nattack += a[nxt];
		stop = rjumpT.query(nxt, nattack - suma[nxt]);
		nattack += suma[max(stop - 1, nxt)] - suma[nxt];
	}
	if (x[min(stop, n - 1)] - pos <= tm) { // 时间够停下 
		if (stop >= n) return Info({ nattack, pos + tm, 0 });  // 特殊处理 stop >= n 
		else return Info({ nattack, x[stop], tm - (x[stop] - pos) });
	}
	else {
		nattack = attack;
		stop = upper_bound(x.begin(), x.end(), pos + tm) - x.begin() - 1; // 找到最终能到达哪个怪物 
		if (stop < n && (stop < 0 || x[stop] < pos)) return Info({ attack, pos + tm, 0 });
		nattack += suma[min(stop, n - 1)] - (nxt ? suma[nxt - 1] : 0);
		return Info({ nattack, pos + tm, 0 });
	}
};
vector<ll> proc(vector<ll>& a, vector<ll>& suma) {
	vector<ll> diff(a.size());
	diff[0] = a[0];
	for (int i = 1; i < a.size(); ++i) diff[i] = a[i] - suma[i - 1];
	return diff;
}
void run() {
	int n, q;
	cin >> n >> q;
	vector<ll> a(n), suma(n), x(n);
	for (int i = 0; i < n; ++i) cin >> a[i];
	for (int i = 0; i < n; ++i) cin >> x[i];
	
	// 向右跳预处理 
	suma[0] = a[0];
	for (int i = 1; i < n; ++i) suma[i] = suma[i - 1] + a[i];
	rjumpT.init(proc(a, suma));
	
	// 向左跳预处理
	vector<ll> ra(a), rsuma(n), rx(x);
	reverse(ra.begin(), ra.end()); reverse(rx.begin(), rx.end());
	for (auto &rxi : rx) rxi = -rxi;
	rsuma[0] = ra[0];
	for (int i = 1; i < n; ++i) rsuma[i] = rsuma[i - 1] + ra[i];
	ljumpT.init(proc(ra, rsuma));

	for (int i = 0; i < q; ++i) {
		ll attack, pos, tm;
		cin >> attack >> pos >> tm; // 保证 pos 不与怪物重合 
		Info now = { attack, pos, tm };
		ll rmax = pos, lmin = pos; // 跳到哪
		int cnt = 0;
		bool stuckr = false, stuckl = false;
		while (tm) {
			cnt++;
			int saving = now.attack;
			// 先往右
			now = jump(now, x, a, suma, rjumpT);
			rmax = now.pos;
			if (now.attack == saving) {
				if (stuckr) break;
				else stuckr = true;
			}
			else stuckr = false;
			// 要回到 lmin
			if (now.tm < (now.pos - lmin)) {
				now.pos -= now.tm;
				now.tm = 0;
				break;
			}
			else {
				now.tm -= (now.pos - lmin);
				now.pos = lmin;
			}
			
			saving = now.attack;
			now.pos = -now.pos;
			now = jump(now, rx, ra, rsuma, ljumpT);
			now.pos = -now.pos;
			lmin = now.pos;
			if (now.tm < (rmax - now.pos)) {
				now.pos += now.tm;
				now.tm = 0;
				break;
			}
			else {
				now.tm -= (rmax - now.pos);
				now.pos = rmax;
			}
			if (now.attack == saving) {
				if (stuckl) break;
				else stuckl = true;
			}
			else stuckl = false;
		}
		cout << now.attack;
		if (i < q - 1) cout << " "; 
	}
	cout << '\n';
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	//const clock_t beg = clock();
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c, t;
	cin >> c >> t;
	while (t--) run();
	//const clock_t end = clock();
	//cerr << end - beg << '\n';
	return 0;
}
