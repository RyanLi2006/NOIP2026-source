#include <bits/stdc++.h>
using namespace std;

const int MAXN = 5e3 + 5;
const int M = 1e9 + 7;

long long qpow(int p, int k)
{
	long long ans = 1;
	while (k)
	{
		if (k & 1) ans = ans * (long long)p % M;
		p = (long long)p * (long long)p % M;
		k >>= 1;
	}
	return ans;
}

int n, p;
int a[MAXN];

int main()
{
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	
	while (t--)
	{
		cin >> n >> p;
		
		long long sum = 0;
		for (int i = 1; i <= n; i++)
		{
			cin >> a[i];
			sum += a[i];
		}
		
		cout << qpow(p, sum) << "\n";
	}
	
	return 0;
}