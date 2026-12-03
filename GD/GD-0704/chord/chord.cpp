#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 1e5 + 10;

int c , t;
int a , b;
int x;

signed main()
{
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a > b)
		{
			swap(a , b);
		}
		if(a == b)
		{
			cout<<a<<endl;
			continue;
		}
		if(b - a == 1)
		{
			cout<<a * b <<endl;
			continue;
		}
		int temp = b - a;
		if(temp >= a)
		{
			for(int i = a ; i <= temp ; i ++)
			{
				if(temp % i == 0)
				{
					int x = i - a;
					a += x;
					b += x;
					int g = __gcd(a , b);
					cout<<a * (b / g)<<endl;
					break;
				}
			}
			continue;
		}
		else
		{
			if(a % temp == 0)
			{
				int g = __gcd(a , b);
				cout<<a * (b / g)<<endl;
			}
			else
			{
				int m = a / temp + 1;
				x = m * temp - a;
				a = m * temp;
				b += x;
				int g = __gcd(a , b);
				cout<<a * (b / g)<<endl;
				
			}
		}
	}
}
