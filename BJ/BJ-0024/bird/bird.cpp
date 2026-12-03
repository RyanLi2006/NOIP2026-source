#include <bits/stdc++.h>
#define int long long
#define ll long long
#define ull unsigned long long
#define i128 __int128
#define ld long double
#define pii pair<int, int>
#define vi vector<int>
#define vpii vector<pair<int, int>>
#define pb push_back
#define m_p make_pair
#define fi first
#define se second
#define pcnt __builtin_popcountll
using namespace std;
const int inf = (sizeof(int) == 4 ? 0x3f3f3f3f : 0x3f3f3f3f3f3f3f3f);
const int mod = 1e9 + 7;
void inc(int &x, int y) { x = (x + y >= mod ? x + y - mod : x + y); }
void dec(int &x, int y) { x = (x < y ? x - y + mod : x - y); }
int add(int x, int y) { return (x + y >= mod ? x + y - mod : x + y); }
int sub(int x, int y) { return (x < y ? x - y + mod : x - y); }
int a[5010], pw[25000010];
set<vi> s;
void dfs(vi v)
{
	if (s.count(v)) return;
	s.insert(v);
	for (int i = 0; i < v.size(); i++) for (int j = 0; j <= i; j++)
	{
		vi vec = v;
		for (int k = i; k >= j; k--) vec[k] = i + 1;
		for (int k = j; k < v.size(); k++)
		{
			vec[k] = i + 1;
			dfs(vec);
		}
	}
}
signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int id, T;
	cin >> id >> T;
	while (T--)
	{
		int n, p;
		cin >> n >> p;
		for (int i = 1; i <= n; i++) cin >> a[i];
		pw[0] = 1;
		for (int i = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % mod;
		s.clear();
		dfs(vi(a + 1, a + n + 1));
		int ans = 0;
		for (auto v : s)
		{
			int val = 1;
			for (int i = 0; i < n; i++) val = val * pw[v[i]] % mod;
			inc(ans, val);
		}
		cout << ans << '\n';
	}
	return 0;
}