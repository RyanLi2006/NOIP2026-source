#include <iostream>
#include <cmath>
#include <stdio.h>
using namespace std;
long long gcd(long long x,long long y)
{
	if(x%y==0) return y;
	return gcd(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(a<b) swap(a,b);
		long long k=a-b;
		if(a%b==0)
		{
			cout<<a<<endl;
			continue;
		}
		if(b>=k)
		{
			long long ans=(b%k==0?b/k:b/k+1);
			cout<<ans*k*ans+ans*k<<endl;
		}
		else
		{
			long long ans1=2*k;
			long long ans2=k;
			for(long long i=sqrt(k);i>=1;i--)
			{
				if(k%i==0)
				{
					if(k/i>=b)
					{
						ans2+=(k/i);
						break;
					}
				}
			}
			cout<<min(ans1,ans2)<<endl;
		}
		
		
		
	}
	return 0;
}
