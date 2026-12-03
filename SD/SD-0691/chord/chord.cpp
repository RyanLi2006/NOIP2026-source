#include <iostream>
#include <algorithm>
#include <vector>
#include <cstring>
#include <cmath>
using namespace std;

long long gcd(long long a,long long b)
{
	while(b)
	{
		long long x = b;
		long long y = a % b;
		a = x;
		b = y;
	}
	return a;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		long long a,b;
		cin >> a >> b;
		if(a == b)
		{
			cout << a << '\n';
			continue;
		}
		if(a > b) swap(a,b);
		long long n = b - a;
		long long ans = a * b;
		for(int i = 1;1ll * i * i <= n;i++)
		{
			if(n % i) continue;
			long long x = (i - a % i) % i;
			ans = min(ans,(a + x) / gcd(a + x,n) * (b + x));
			x = ((n / i) - a % (n / i)) % (n / i);
			ans = min(ans,(a + x) / gcd(a + x,n) * (b + x));
		}
		cout << ans << '\n';
	}
	return 0;
}

