#include <iostream>
using namespace std;
long long c,t,a,b,n,lst;
long long gcd(long long x,long long y)
{
	if(y % x == 0) return x;
	return gcd(y,y%x);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> a >> b;
		if(a > b) swap(a,b);
		if(a == b)
		{
			cout << a << endl;
			continue;
		}
		if(a == 1)
		{
			cout << b << endl;
			continue;
		}
		if(b-a == 1)
		{
			cout << b*a << endl;
			continue;
		}
		n = b-a;
		if(n >= a)
		{
			for(int i = min(n,n/a+10);i >= 1;i--)
			{
				if(n % i != 0) continue;
				if(n/i >= a)
				{
					lst = i;
					break;
				}
			}
			cout << (b-a+n/lst) / gcd(n/lst,b-a+n/lst) * (n/lst) << endl;
		}
		else
		{
			for(int i = max(1ll,a/n-10);i <= min(a,a/n+10);i++)
			{
				if(n*i >= a)
				{
					lst = i;
					break;
				}
			}
			cout << (b-a+n*lst) / gcd(n*lst,b-a+n*lst) * (n*lst) << endl;
		}
	}
	return 0;
}
