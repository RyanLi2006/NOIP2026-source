#include <iostream>
#define endl '\n'
using namespace std;
long long t,n,m;
long long gcd(long long x,long long y)
{
	if(y == 0)
		return x;
	return gcd(y,x%y);
}
long long solve(long long a,long long b)
{
	if(a == b)
		return a;
	if(a > b)
	{
		a = a+b;
		b = a-b;
		a = a-b;
	}
	if(a >= b-a)
	{
		if(a%(b-a) == 0)
			return a*b/gcd(a,b);
		else
		{
			long long tmp = (a/(b-a)+1)*(b-a)-a;
			a+=tmp;
			b+=tmp;
			return a*b/gcd(a,b);
		}
	}
	else
	{
		long long tmp = 1;
		for(long long i = 1;i*i <= (b-a);i++)
			tmp = i;
		long long now = (b-a);
		for(long long i = tmp;i >= 1;i--)
			if((b-a)%i == 0)
			{
				if(i >= a)
					now = i;
				else
					break;
			}
		if(now == b-a)
		{
			for(long long i = 1;i <= tmp;i++)
				if((b-a)%i == 0)
				{
					if((b-a)/i >= a)
						now = (b-a)/i;
					else
						break;
				}
		}
		return now*(b+now-a)/gcd(now,b+now-a);
	}
	return -1;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t;
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		cout<<solve(n,m)<<endl;
	}
	return 0;
} 
//long long
