//刘力扬 SN-0031 西安市国际合作学校  
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define int ll
using ll = long long;
const int mod = 998244353;
const int mod2 = 1e9+7;
#define rep(i,a,n) for(int i = a; i <= n; i++)
#define dep(i,a,n) for(int i = a; i >= n; i--)
#define mem(a, n) memset(a, n, sizeof(a))
#define ar(a) (a).begin(), (a).end()
#define pii pair<int, int>
#define elif else if
template<typename T1, typename T2> void ADD(T1& a, const T2& b) { a = ((a + b) % mod + mod) % mod; }
template<typename T1, typename T2> void MAX(T1& a, const T2& b) { if(a < b) a = b; }
template<typename T1, typename T2> void MIN(T1& a, const T2& b) { if(b < a) a = b; }
template<typename T> void inner(T a, T b) {for(; a != b; ++a) cin >> *a;}
template<typename T> void outer(T a, T b) {for(; a != b; ++a) cout << *a << " \n"[next(a)==b];}
void pr(){cout << flush;} template<typename T, typename... Args> void pr(const T&a, Args&&...b) {cout << a << " \n"[sizeof...(b) == 0];pr(b...);}
template<typename T1, typename T2, typename cmp = less<T1>>
using PBDS_map = tree<T1, T2, cmp, rb_tree_tag, tree_order_statistics_node_update>;
template<typename T, typename cmp = less<T>>using PBDS_set = PBDS_map<T, null_type, cmp>;
void work();
string IF = "brave.in", OF = "brave.out", IN = R"()";
//string IF, OF, IN = R"()";

signed main()
{
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	if(!IF.empty()) freopen(IF.c_str(), "r", stdin);
	if(!OF.empty()) freopen(OF.c_str(), "w", stdout);
	if(!IN.empty()) cin.rdbuf((new istringstream(IN))->rdbuf()), cout << "-----------\n" << IN << "\n-----------\n\n";
	int id, T = 1; cin >> id >> T;
	while(T--) work();
}

const int maxn = 500010;
int n, q;
int a[maxn];
int prea[maxn];
int X[maxn];
vector<pii> gol[maxn];
vector<pii> gor[maxn];

//从i出发，最开始攻击值为k,走到哪会反弹 
int go_right(int i, int k) {return prev(upper_bound(ar(gor[i]), pii{k, ll(1e9)}))->second; } //方向向右 
int go_left (int i, int k) {return prev(upper_bound(ar(gol[i]), pii{k, ll(1e9)}))->second; } //方向向左 

void work()
{
	cin >> n >> q;
	rep(i,1,n) cin >> a[i];
	rep(i,1,n) prea[i] = prea[i-1] + a[i];
	rep(i,1,n) cin >> X[i]; X[0] = -1e12, X[n+1] = 1e12;
	{
		list<pii> go; go.push_back({0, n+1});
		dep(i,n,1)
		{
			int k = a[i];
			pii go_now{k, i+1};
			while(!go.empty() && go.front().first <= k*2)
			{
				go_now.second = go.front().second;
				go.pop_front();
			}
			for(auto& i : go) i.first -= k;
			go.push_front(go_now);
			go.push_front({0, i});
			for(auto j : go) gor[i].push_back(j); 
		}
	}
	{
		list<pii> go; go.push_back({0, 0});
		rep(i,1,n)
		{
			int k = a[i];
			pii go_now{k, i-1};
			while(!go.empty() && go.front().first <= k*2)
			{
				go_now.second = go.front().second;
				go.pop_front();
			}
			for(auto& i : go) i.first -= k;
			go.push_front(go_now);
			go.push_front({0, i});
			for(auto j : go) gol[i].push_back(j); 
		}
	}
//	rep(i,1,n)
//	{
//		for(auto k:gol[i]) cout << "[" <<k.first << "," << k.second <<"] ";
//		cout << endl;
//	}
	while(q--)
	{
		int x, k, t; cin >> k >> x >> t;
		int L = lower_bound(X+1, X+1+n, x) - X;
		int R = L-1;
		int dir = 1;
		int turn = 0;
		map<pii, int> m;
		while(t >= 0)
		{
			if(++m[{L, R}] == 3) break;
			if(++turn == 33) break;
			if(dir == 1)
			{ 
				if(R >= n) break;
			//	pr(L, R);
				int tar = R+1;
				t -= X[tar] - x; x = X[tar]; //cerr << "!" << x << " " << t << endl;
				if(t < 0) break;
				int T = go_right(tar, k);
				int dis = X[T] - x; 
				//cerr << "T" << T << endl;
				if(dis <= t)
				{
					t -= dis;
					k += (prea[T-1]-prea[R]);
					R = T-1;x = X[T];dir = !dir; //cerr << "!" << x << " " << t << endl;
					if(T > n) break;
				}else
				{
					int reach = upper_bound(X+1, X+1+n, x+t) - X - 1;
					t = -1; 
					k += prea[reach] - prea[R];
					//cerr << "!" << x+dis << endl;
					break;
				}
			}
			else
			{
				if(L <= 1) break;
			//	pr(L, R);
				int tar = L-1;
				t -= x-X[tar]; x = X[tar]; //cerr << "!" << x << " " << t << endl;
				if(t < 0) break;
				int T = go_left(tar, k);
				//cerr << "T" << T << endl;
				int dis = x-X[T]; 
				if(dis <= t)
				{
					t -= dis;
					k += (prea[L-1] - prea[T]); 
					L = T+1;x = X[T];dir = !dir; //cerr << "!" << x << " " << t << endl;
					if(T<1) break;
				}else
				{
					int reach = lower_bound(X+1, X+1+n, x-t) - X;
					t = -1;
					k += prea[L-1] - prea[reach-1];
				//	cerr << "!" << x-dis << endl;
					break;
				}
			}
		}
		cout << k;
		if(q) cout << " ";  
	} 
	cout << "\n";
	rep(i,1,n) gol[i].clear();
	rep(i,1,n) gor[i].clear();
	rep(i,1,n) a[i] = prea[i] = X[i] = 0;
}

/*

0 1
7 3
1 3 6 6 100 200 700

Start Write at 8:55
考虑倍增
从怪物i出发向右/左走
嗯，不对考虑这样一件事
如果一个人向正方向走撞到一个怪反弹说明这个怪至少比他大，下一次如果向右走分两种情况
case 1: 吃掉了，战力翻倍
case 2: 没吃掉，战力不变并反弹，此刻向右走也一定打不过，结束

现在的问题变成了，我向右/左走，怎么知道我在战力为k的情况下会到哪里
倍增，考虑我向右走2^k步会到哪，最开始的战力起码得是多少，全程会加多少战力

嗯，我们这么考虑，
假设在战力为i的情况下，我最远遇到j会进行第一次反弹 
战力为i+1的情况下，我能走到k (k > j)
这说明什么走到j+1,我战力至少翻了一番，
所以最开始的战力值总共也只有log个 

考虑维护gor表示从此点出发的可能初始力量集合 
比如向右走
我们维护pair表示，最开始战力为first -> kmin,能走到second -> reach.
首先第一种最开始战力为0，那也去不了
最开始战力为k恰好可以走出去，那他和别的pair合并:

1. kmin > k*2
kmin减少为kmin-k，因为最开始会有k的加成，且kmin-k>k,也能通过第一个怪 
2. kmin <= k*2
保留最后一次kmin，因为他到的更远，并要求 k -> kmin 

对，在考虑移动函数
go_right(i, k) 位置i出发向右，初始力量为k最远走到哪里
拿出gor二分找到最后一个小于等于他的力量，返回他能到的位置
time1: 9:23 
开始实现
最开始维护gor, gol 

Written over at 10:53
*/
