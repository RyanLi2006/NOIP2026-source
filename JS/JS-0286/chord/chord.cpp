#include <iostream>
#include <cstdio>
using namespace std;

long long gcd(long long a,long long b)
{
	if(a > b)//a <= b
	{
		swap(a,b);
	}
	if(b % a == 0)
	{
		return a;
	}
	
	return gcd(a,b % a);
}

long long lcm(long long x,long long y)
{
	long long g = gcd(x,y);
	return x * y / g;
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int C,T;
	cin >> C >> T;
	
	while(T--)
	{
		long long a, b;
		cin >> a >> b;
		if(a > b)//a <= b
		{
			swap(a,b);
		}
		if(a == b)
		{
			cout << a << endl;
			continue;
		}
		
		if(b / a >= 2)
		{
			long long res = 0;
			long long k = b / a;
			for(int i = k;i >= 2;i--)
			{
				long long ans = (b - i * a)/(i - 1) + b;
				if((b - i * a) % (i - 1) != 0)
				{
					continue;
				}
				res = ans;
				break;
			}
			cout << res << endl;
		}
		else
		{
			long long res = 0;
			long long g = b - a;
			long long a1 = (a/g + 1) * g;
			long long b1 = a1 + g;
			res = min(lcm(a,b),lcm(a1,b1));
			
			cout << res << endl;
		}
	}
	
	fclose(stdin);
	fclose(stdout);
	
	return 0;
}
