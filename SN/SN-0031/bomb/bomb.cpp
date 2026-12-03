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
void pr(){} template<typename T, typename... Args> void pr(const T&a, Args&&...b) {cout << a << " \n"[sizeof...(b) == 0];pr(b...);}
template<typename T1, typename T2, typename cmp = less<T1>>
using PBDS_map = tree<T1, T2, cmp, rb_tree_tag, tree_order_statistics_node_update>;
template<typename T, typename cmp = less<T>>using PBDS_set = PBDS_map<T, null_type, cmp>;
void work();
string IF, OF, IN;

signed main()
{
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	if(!IF.empty()) freopen(IF.c_str(), "r", stdin);
	if(!OF.empty()) freopen(OF.c_str(), "w", stdout);
	if(!IN.empty()) cin.rdbuf((new istringstream(IN))->rdbuf());
	int T = 1; //cin >> T;
	while(T--) work();
}

void work()
{
}

