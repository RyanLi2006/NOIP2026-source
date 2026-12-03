#include<bits/stdc++.h>
using namespace std;
//#define INF 0x3f3f3f3f3f3f3f3f
//#define int long long
#define push emplace
typedef long long ll;
typedef pair<int, int> pii;
auto getmin = [](auto &a, auto b) {a = min(a, b);};
auto getmax = [](auto &a, auto b) {a = max(a, b);};
const int N = 5007, MOD = 1e9 + 7;
int c, T, n, p, ans;
set<vector<int>> mp;
vector<int> g;
int qpow(int a, int b)
{
	int res = 1;
	while (b)
	{
		if (b & 1) res = 1ll * a * res % MOD;
		b >>= 1;
		a = 1ll * a * a % MOD;
	}
	return res;
}

void Cerr(vector<int> a)
{
	for (auto c : a) cout << c << ' '; cout << '\n';
}

void solve()
{
	for (int i = 1; i <= n; i++)
	{
		set<vector<int>> S;
		for (auto s : mp)
		{
			vector<int> c = s;
			for (int l = i; l >= 1; l--) c[l - 1] = i, S.insert(c);
		}
		for (auto c : S) mp.insert(c); S.clear();
		for (auto s : mp)
		{
			vector<int> c = s;
			for (int r = i; r <= n; r++) c[r - 1] = i, S.insert(c);
		}
		for (auto c : S) mp.insert(c); S.clear();
	}
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> p; g.clear(); ans = 0; mp.clear();
		for (int i = 1, a; i <= n; i++) cin >> a, g.push_back(a); mp.insert(g);
		for (int i = 1; i <= n; i++) solve();
		for (auto s : mp)
		{
			int S = 0; //Cerr(s);
			for (auto c : s) S += c, S %= MOD;
			ans = (ans + qpow(p, S)) % MOD;
		}
		cout << ans << '\n';
	}
	return 0;
}
/*

*/
