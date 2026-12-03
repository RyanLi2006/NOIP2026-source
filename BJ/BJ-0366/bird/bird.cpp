#include <iostream>
#include <iomanip>

using namespace std;

using u64 = unsigned long long;

constexpr u64 MOD = 1000000007;

int n;
int a[5001];

u64 fastpow(u64 a, u64 b)
{
	u64 res = 1;
	while (b)
	{
		if (b & 1) res = res * a % MOD;
		a = a * a % MOD;
		b >>= 1;
	}
	return res;
}

u64 dfs(u64 p, int id, u64 sum, int prev)
{
	if (id > n) return fastpow(p, sum);
	
	u64 res = 0;
	for (int i = prev; i <= n; ++i) res += dfs(p, id + 1, sum + i, i);
	
	if (prev < id - 1 && a[id] < prev) res += dfs(p, id + 1, sum + a[id], a[id]);
	
	return res;
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while (t--)
	{
		u64 p;
		
		cin >> n >> p;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		
		cout << dfs(p, 1, 0, 0) << '\n';
	}
	
	return 0;
}