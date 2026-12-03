#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N = 10;
const int B = 10;
const int MOD = 1e9 + 7;

int n;
int p[10000];
int a[N], now[N];
set<int> cnt;

void dfs(int i)
{
	if (i == 2 * n + 1)
	{
		int cur = 0, j = 1;
		for (int k = 1; k <= n; k++, j *= B)
			cur += j * now[k];
		cnt.insert(cur);
		return ;
	}
	int backup[N];
	for (int j = 1; j <= n; j++) backup[j] = now[j]; 
	dfs(i + 1);
	for (int j = 1; j <= n; j++) now[j] = backup[j];
	int k = (i % n == 0 ? n : i % n);
	for (int l = 1; l <= k; l++)
		for (int r = k; r <= n; r++)
		{
			for (int j = l; j <= r; j++) now[j] = k;
//			if (i == 1 && l == r) 
//				for (int i = 1; i <= n; i++) cout << now[i] << " ";
			dfs(i + 1);
//			memcpy(now, backup, sizeof now);
			for (int j = 1; j <= n; j++) now[j] = backup[j];
		}
}

int calc(int x)
{
	int res = 0;
//	cout << "this : " << x;
	while (x)
	{
		res += x % B;
		x /= B;
	}
//	cout << " " << res << "\n";
	return res;
}

void solve()
{
	cnt.clear();
	int _p;
	cin >> n >> _p;
	p[0] = 1;
	for (int i = 1; i <= 1000; i++) p[i] = p[i - 1] * _p % MOD;
	for (int i = 1; i <= n; i++) cin >> a[i];
//	memcpy(now, a, sizeof now);
	for (int i = 1; i <= n; i++) now[i] = a[i];
//	for (int i = 1; i <= n; i++) cout << now[i] << " ";
	dfs(1);
	int ans = 0;
//	cout << cnt.size() << " ";
//	for (auto i : cnt) cout << calc(i) << " " << p[calc(i)] << '\n';
	for (auto i : cnt) ans = (ans + p[calc(i)]) % MOD;
//	cout << "\n===========\n";
	cout << ans << '\n';
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c, t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
