#include <bits/stdc++.h>
using namespace std;

long long gcd(long long x,long long y)
{
	if(y == 0) return x;
	return gcd(y,x % y);
}

void ans(long long a,long long b,long long d)
{
	long long x = a / gcd(a,b) * b;
	for(long long i = 1;i <= sqrt(d);i++)
	{
		if(d % i == 0)
		{
			x = min(x,(a / i + 1) * i * (b / i + 1));
			long long j = d / i;
			x = min(x,(a / j + 1) * j * (b / j + 1));
		} 
	}
	cout << x << endl;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >> c >> t;
	for(int i = 1;i <= t;i++)
	{
		long long a,b;
		cin >> a >> b;
		ans(a,b,abs(a-b));
	}
	return 0;
}
