#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
long long gcd(long long i,long long j)
{
	if(i%j==0)return j;
	gcd(j,i%j);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(abs(a-b)==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a%b==0||b%a==0)
		{
			cout<<max(a,b)<<'\n';
			continue;
		}
		
		if(abs(a-b)<min(a,b))
		{
			if(gcd(a,b)!=1)
			{
				cout<<a*b/gcd(a,b)<<'\n';
			}
			else
			{
				long long ans=a*b/gcd(a,b);
				for(long long i=1;i<=abs(a-b);i++)
				{
					ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
				}
				cout<<ans<<'\n';
			}
			continue;
		}
		for(long long k=1;k<=abs(a-b)*2-max(a,b);k++)
		{
			if((a+k)%(b+k)==0||(b+k)%(a+k)==0)
			{
				cout<<max(a+k,b+k)<<'\n';
				break;
			}
		}
	}
	return 0;
 } 
