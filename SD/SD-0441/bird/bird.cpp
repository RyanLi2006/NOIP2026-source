#include <iostream>
#include <cstdio>
#include <algorithm>

using namespace std;

#define int long long

const int mod = 1e9 + 7;

int qmi(int a, int b)
{
	int res = 1;
	while (b)
	{
		if ( b & 1 ) res = res * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return res % mod;
}

void solve()
{
	int n, p;
	cin >> n >> p;
	
	int s = 0;
	vector<int> a(n);
	for (int i = 0; i < n; i ++ )
	{
		cin >> a[i];
		s += a[i];
	}
	
	int ans = 0;	
	for (int s = 0; s < (1 << n); s ++ )
	{
		auto b = a;
		for (int j = 1; j <= n; j ++ )
		{
			for (int i = 0; i < n; i ++ )
				if ( ((s >> i) & 1) && a[i] != j )
					b[i] = j;
			
			int res = 0;
			for (int i = 0; i < n; i ++ )
				res += b[i];
			ans = (ans + qmi(p, res)) % mod;
		}
	}
	cout << ans << "\n";
}

signed main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	int c, T;
	cin >> c >> T;
	while (T -- ) solve();
	
	return 0;
} 
