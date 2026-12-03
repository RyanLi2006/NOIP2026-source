#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;
int a[5005], b[5005];
int n, p, ans = 0;
int md2[25000005];
void dfs(int x, int hxd){
	if (x == n + 1)
	{
		ans = (ans + md2[hxd]) % MOD;
		return;
	}
	for (int i = 0; i <= n; i++)
	{
		b[x] = i;
		dfs(x + 1, hxd + i);
	}
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	md2[0] = 1;
	for (int i = 1; i <= 25000000; i++)
		md2[i] = md2[i - 1] * 2 % MOD;
	while (t--)
	{
		cin >> n >> p;
		for (int i = 1; i <= n; i++) cin >> a[i];
		dfs(1, 0); 
		cout << ans << '\n';
	}
	return 0;
}
