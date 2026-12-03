//刘力扬 SN-0031 西安市国际合作学校
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define int ll
using ll = long long;
const int mod = 1e9+7;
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
void pr(){} template<typename T, typename... Args> void pr(const T&a, Args&&...b) {cout << a << " \n"[sizeof...(b) == 0];pr(b...);}
template<typename T1, typename T2, typename cmp = less<T1>>
using PBDS_map = tree<T1, T2, cmp, rb_tree_tag, tree_order_statistics_node_update>;
template<typename T, typename cmp = less<T>>using PBDS_set = PBDS_map<T, null_type, cmp>;
void work();
string IF = "bird.in", OF = "bird.out", IN;
//string IF, OF, IN;

signed main()
{
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	if(!IF.empty()) freopen(IF.c_str(), "r", stdin);
	if(!OF.empty()) freopen(OF.c_str(), "w", stdout);
	if(!IN.empty()) cin.rdbuf((new istringstream(IN))->rdbuf());
	int T = 1, id; cin >> id >> T;
	while(T--) work();
}

int n, q;
const int maxn = 5010;
int a[maxn];
using A = array<int, 7>;
map<pair<int, A>, int> p;
void dfs(int x, A a)
{
	if(x > n) return;
	if(p.count({x, a})) return;
	p[{x, a}] = 1;
	rep(c,1,n)
	{
		rep(l,1,c)
		{
			auto b = a;
			rep(r,l,n)
			{
				b[r] = c;
				if(r >= c) dfs(x+1, b);
			}
		}
	}
}

int ans; 

int P[maxn];

void dfs2(int x, A a)
{
	if(x == n+1)
	{
		int f = 1;
		rep(i,1,n)
		{
			rep(j,i+1,n)
			{
				if(a[i] > i && j > a[j] && a[i] < a[j])
				{
					f = 0;
				}
			}
		}
		if(f)
		{
			int now = 1;
			rep(i,1,n) now = now * P[a[i]] % mod;
			ADD(ans, now);
		}
		return;
	}
	rep(i,1,n)
	{
		a[x] = i;
		dfs2(x+1, a);
	}
}

void work()
{
	cin >> n >> q;
	rep(i,1,n) cin >> a[i];
	P[0] = 1;
	rep(i,1,n) P[i] = P[i-1] * q % mod;
	A now{};
	rep(i,1,n)now[i] = a[i];
	p.clear();
//	dfs2(1, now);
	 dfs(0, now);
	set<A> F;
	for(auto k : p)
	{
		F.insert(k.first.second);
	}
	int ans = 0;
	for(auto a : F)
	{
//		outer(ar(ea)); 
		int now = 1;
		rep(i,1,n) now = now * P[a[i]] % mod;
		ADD(ans, now);
	}
	pr(ans);
}

/*
关键性质：
对于每个修改的联通块内部不存在
i < j
a[j] <= i && a[i] >= j

这种题我真不会做啊，花这么就才想出这个结论，我还得练dp 

*/

