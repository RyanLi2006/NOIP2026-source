#include<bits/stdc++.h>
using namespace std;
// T1 - chord 

#define int long long

int gcd(int a, int b)
{
	return b ? gcd(b, a % b) : a;
}

signed main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, t;
	scanf("%lld %lld", &c, &t);
	int a, b;
	while(t --)
	{
		cin >> a >> b;
		if(a > b) swap(a, b);
		int s = b - a;
		if(s == 0)
		{
			printf("%lld\n", a);
			continue;
		}
		else if(s < a)
		{
			int i = ceil(a * 1.0 / s);
			b += s * i - a;
			a = s * i;
		}
		else
		{
			bool flag = false;
			for(int i = 1; !flag && i * i <= s; i ++)
				if(s % i == 0 && i >= a)
				{
					flag = true;
					b += i - a;
					a = i;
				}
			for(int i = sqrt(s); !flag && i >= 1; i --)
				if(s % i == 0 && s / i >= a)
				{
					flag = true;
					b += s / i - a;
					a = s / i;
				}
		}
		printf("%lld\n", a / gcd(a, b) * b);
	}
	
	
	
	return 0;
}
/*
big#Surprise@26
*/