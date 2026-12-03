#include<bits/stdc++.h>
using namespace std;
int c, t;
long long a, b;
long long nb(long long x)
{
	long long ls = (x - a % x) % x, c = a + ls, d = b + ls;
	return c / __gcd(c, d) * d; 
}
long long solve()
{
	long long c = a > b ? (a - b) : (b - a), ans = a / __gcd(a, b) * b;
	for(long long i = 1; i * i <= c; ++i)
	{
		if(c % i == 0)
		{
			ans = min(ans, min(nb(i), nb(c / i)));
		}
	}
	return ans;
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		cout << solve() << "\n";
	}
	return 0;
}
