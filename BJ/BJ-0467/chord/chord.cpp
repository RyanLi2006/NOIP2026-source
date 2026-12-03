#include <bits/stdc++.h>
using namespace std;
int c,t;
long long gcd(long long a,long long b)
{
	if(a%b==0)
	{
		return min(a,b);
	}
	return gcd(b,a%b);
}
long long cz(long long a,long long b)
{
	long long n=abs(a-b);
	for(long long i=1;;i++)
	{
		if(n*i>=b)
		{
			long long sum=0;
			sum=n*i-b;
			if((b+sum)%(a+sum)==0)
			{
				return b+sum;
			}
		}
	}
}
// long long check(long long a,long long b)
// {
// 	long long g=gcd(a,b);
// 	if(g>1)
// 	{
// 		return (a/g)*b;
// 	}
// 	else
// 	{
// 		return cz(a,b);
// 	}
// };

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		long long ans=0;
		cin>>a>>b;
		if(abs(a-b)==1)
		{
			ans=a*b;
			cout<<ans<<endl;
			continue;
		}
		if(a<=b)
		{
			if(b%a==0)
			{
				ans=b;
				cout<<ans<<endl;
				continue;
			}
			else
			{
				cout<<cz(a,b)<<endl;
				continue;
			}
		}
		else
		{
			if(a%b==0)
			{
				ans=a;
				cout<<ans<<endl;
				continue;
			}
			else
			{
				cout<<cz(b,a)<<endl;
				continue;
			}
		}
	}
	return 0;
}