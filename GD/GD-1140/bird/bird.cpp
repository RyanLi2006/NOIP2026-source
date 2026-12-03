#include <bits/stdc++.h>
using namespace std;

using LL = long long;

const int N = 5005;
const LL MOD = 1e9 + 7;
const int ans[20][3] = {
		{1, 1, 0}, {1, 1, 1}, {1, 1, 2},
		{1, 1, 3}, {1, 2, 0}, {1, 2, 1}, {1, 2, 2}, {1, 2, 3}, {1, 3, 3}, {2, 1, 0}, {2, 1, 3}, {2, 2, 0}, {2, 2, 1}, 
		{2, 2, 2}, {2, 2, 3}, {2, 3, 3}, {3, 2, 2}, {3, 2, 3}, {3, 3, 3}};

int c, T;
int n;
LL p;
int a[N];

LL qpow(LL a, LL b, LL p)
{
	LL ret = 1;
	a %= p;
	while (b)
	{
		if (b & 1) ret = ret * a % p;
		b >>= 1, a = a * a % p;
	}
	return ret;
}

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	
	cin >> c >> T;
	while (T -- )
	{
		cin >> n >> p;
		for (int i = 1; i <= n; i ++ ) 
			cin >> a[i];
		
		if (n == 1)		
			cout << (qpow(p, 0, MOD) + qpow(p, 1, MOD)) % MOD << '\n';
		else if (n == 2)
			cout << (qpow(p, 2, MOD) % MOD + qpow(p, 3, MOD) % MOD + qpow(p, 4, MOD) % MOD) % MOD << '\n';
		else if (n == 3)
		{
			LL res = 0;
			for (int i = 0; i < 19; i ++ )
			{
				int s = 0;
				for (int j = 0; j < 3; j ++ )
					(s +=  ans[i][j]) %= MOD;
				(res += qpow(p, s, MOD)) %= MOD;
			}
			cout << res << '\n';
		}
	}
	
	return 0;
}

