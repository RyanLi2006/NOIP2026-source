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
void pr(){} template<typename T, typename... Args> void pr(const T&a, Args&&...b) {cout << a << " \n"[sizeof...(b) == 0];pr(b...);}
template<typename T1, typename T2, typename cmp = less<T1>>
using PBDS_map = tree<T1, T2, cmp, rb_tree_tag, tree_order_statistics_node_update>;
template<typename T, typename cmp = less<T>>using PBDS_set = PBDS_map<T, null_type, cmp>;
void work();
string IF="chord.in", OF="chord.out", IN;

signed main()
{
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	if(!IF.empty()) freopen(IF.c_str(), "r", stdin);
	if(!OF.empty()) freopen(OF.c_str(), "w", stdout);
	if(!IN.empty()) cin.rdbuf((new istringstream(IN))->rdbuf());
	int id, T = 1; cin >> id >> T;
	while(T--) work();
}

vector<int> yin(int x)
{
	vector<int> ret;
	for(int i = 1; i*i <= x; i++)
	{
		if(x%i==0)
		{
			ret.push_back(i);
			if(i*i!=x) ret.push_back(x/i);
		}
	}
	sort(ar(ret));
	return ret;
} 

void work()
{
	int a, b;
	cin >> a >> b;
	if(a == b) return pr(a);
	if (a > b) swap(a, b);
	//a < b
	vector<int> y = yin(b-a);
	int ans = 1e18;
	for(auto i : y)
	{
		int x = (i-a%i)%i;
		MIN(ans, (a+x)/__gcd(a+x, b+x)*(b+x));
	}
	pr(ans);
}

/*

a, b
求min(lcm(a+x, b+x)) 
1. |a-b| == 1
此时a,b无论加多少都是互质的，
ans = lcm(a, b)

lcm(a, b) = a * b / gcd(a, b)

那么对于相同的gcd(a+x, b+x),一定选择最小的x
我们暴力枚举gcd的值，求出最小答案 

/Wtitten over at 8:48
*/

