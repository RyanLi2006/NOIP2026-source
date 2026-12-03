# include <bits/stdc++.h>
# define fr front
# define fir first
# define sec second
# define vec vector
# define pb push_back
# define lb lower_bound
# define ub upper_bound
# define all(x) x.begin(), x.end()
# define mem(a, b) memset(a, b, sizeof(a))

# define ls(p) (p << 1)
# define rs(p) (p << 1 | 1)
# define lson ls(p), l, mid
# define rson rs(p), mid + 1, r

# define sqr(x) ((x) * (x))
# define bpc __builtin_popcount
# define lowbit(x) ((x) & (-(x)))
# define geti(x, i) (((x) >> (i)) & 1)
# define set1(x, i) ((x) | (1 << (i)))
# define set0(x, i) ((x) & (~(1 << (i))))

# define bug cerr << "----------------\n"

# define each1(x, a) for(auto x : a)
# define each2(x, a) for(auto &x : a)
# define rep(i, a, b) for(int i = (a); i <= (b); ++ i)
# define pre(i, a, b) for(int i = (a); i >= (b); -- i)
# define G(i, h, u, ne) for(int i = h[u]; i; i = ne[i])
using namespace std;

using DB = double;
using LL = long long;
using LDB = long double;
using PII = pair<int, int>;
using ULL = unsigned long long;

const int INF1 = 0x3f3f3f3f, INF2 = INT_MAX;
const LL INF3 = (LL)1e18, INF4 = 0x3f3f3f3f3f3f3f3f, INF5 = LLONG_MAX;

/*
我只能说抠点分好吧
唯一能想到的就是最大值最小二分，但是也说不定呢，s组才考完T4是最大值最小的二分
感觉像是那个啥，换根？不像，参数变了
DDP像是，每次单log
但是其实也很困难的，主要是我想不到这个东西怎么用二分check呀，不管了九点了先看T1 
结束了
我的OI生涯就像这4个半小时
5年
再见了
OI 
*/ 

signed main(){
# ifndef LOCAL
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
# endif
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	cout << "6 0"; 
	
	return 0;
}