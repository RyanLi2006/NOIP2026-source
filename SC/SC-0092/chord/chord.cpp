# include <bits/stdc++.h>
# define int LL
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
应该是个什么简单结论题，像是CF的那种
求 x \in [0, \infity), lcm(a + x, b + x) 最小
最大是T \sqrt(V)的做法？时间看上去这样才能顶满，主要是O(1)的话咋可能这么点数据范围
说不定呢，西西弗是这样的
拆下式子
lcm(a + x, b + x) = (a + x)*(b + x)/gcd(a + x, b + x) = (ab + bx + ax + x^2)/gcd(a + x, b + x)
众所周知 gcd(a, b) = gcd(b, a - b) 
！！！！！a > b！！！！！ 
gcd(a + x, b + x) = gcd(b + x, a - b)
而原来的式子是gcd(b, a - b)，也就是现在我可以在b的基础上随便加x
让 b + x 和 a - b 的 gcd 尽可能大吗？
哦我懂了，他想让我枚举这个x
gcd(b + x, a - b)只能是 a - b 的因数
而枚举因数显然可以 sqrt(a - b) 做到
然后相当于是去看，能不能取到这个因数 y 
也就是b + x是y的倍数，那么显然是能做到的，因为x可以取任何数嘛
但是由于我需要让x最小，所以稍微算一下最小的 ny >= b就能知道x了，算答案取最大值即可
这个是Tsqrt(V)的哈哈哈哈哈 
*/

int a, b, x, y, n, ans;

void divide(){
	for(int i = 1; i * i <= a - b; ++ i){
		if((a - b) % i) continue;
		y = i;
		n = (b - 1) / y + 1;
		x = n * y - b;
		ans = min(ans, (x + a) * (x + b) / y);
		y = (a - b) / i;
		n = (b - 1) / y + 1;
		x = n * y - b;
		ans = min(ans, (x + a) * (x + b) / y);
	}
}

void solve(){
	ans = INF4;
	cin >> a >> b;
	if(a < b) swap(a, b);
	if(a == b){
		cout << a << "\n";
		return;
	}
	
	divide();
	cout << ans << "\n";
}

signed main(){
//	freopen("chord6.in", "r", stdin);
//	freopen("my.out", "w", stdout);
//# ifndef LOCAL
	freopen("chord.in", "r", stdin);
	freopen("chord.in", "w", stdout);
//# endif
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int sub, T;
	cin >> sub >> T;
	while(T --){
		solve();
	}
	
	return 0;
}
/*
0 1
9 9

9
*/