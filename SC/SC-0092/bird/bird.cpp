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

const int N = 5e3 + 10, mod = 1e9 + 7;
const int INF1 = 0x3f3f3f3f, INF2 = INT_MAX;
const LL INF3 = (LL)1e18, INF4 = 0x3f3f3f3f3f3f3f3f, INF5 = LLONG_MAX;

/*
数数题
还是感觉比较困难，但是相较于全年肯定是难度下降了的
怎么写暴力呢？
开个map映射vector表示有没有 
*/ 

int n, p, ans;

vec<int> a;
map<vec<int>, int> mp;

LL qpow(LL a, LL b){
	LL res = 1;
	while(b){
		if(b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	
	return res % mod;
}

void dfs(vec<int> v){
	mp[v] = 1;
	
	rep(x, 1, n){
		rep(l, 1, x){
			rep(r, x, n){
				int sum = 0;
				vec<int> tmp(n + 1);
				rep(i, 1, l - 1) tmp[i] = v[i];
				rep(i, r + 1, n) tmp[i] = v[i];
				rep(i, l, r) tmp[i] = x;
				rep(i, 1, n) sum += tmp[i];
				if(!mp[tmp]){
					(ans += qpow(p, sum)) %= mod;
					dfs(tmp);
				}
			}
		}
	}
}

void solve(){
	mp.clear();
	int sum = 0;
	ans = 0;
	a.clear();
	cin >> n >> p;
	a.pb(0);
	rep(i, 1, n){
		int x;
		cin >> x;
		sum += x;
		a.pb(x);
	}
	
	ans = qpow(p, sum);
	dfs(a);
	
	cout << ans << "\n";
}

signed main(){
//	freopen("bird3.in", "r", stdin);
//	freopen("my.out", "w", stdout);
# ifndef LOCAL
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
# endif
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int sub, T;
	cin >> sub >> T;
	while(T --){
		solve();
	}
	
	return 0;
}