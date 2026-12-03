#include <bits/stdc++.h>
#define int long long
#define ld long double
using namespace std;
const int maxn = 5010, modd = 1e9 + 7;

int c, T, a[maxn], n, p, mul[maxn * maxn], dp[maxn][maxn];

signed main()
{
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> p;
		mul[0] = 1;
		for (int i = 1; i <= n * n; i++)  mul[i] = (mul[i - 1] * p) % modd;
		for (int i = 1; i <= n; i++)  cin >> a[i];
		
	}
	return 0;
}
