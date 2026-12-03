#include<bits/stdc++.h>
using namespace std;
int main()
{
	ios::sync_with_stdio(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		long long a,b;
		cin>>a>>b;
		if(a==b) cout<<a<<endl;
		else
		{
			if(a>b) swap(a,b);
			if(c>=1&&c<=9)
			{
				long long ans=9223372036854775807;
				ans=min(ans,a*b/__gcd(a,b));
				for(long long i=1;i<=a;i++)
				{
					if(a%i!=b%i) continue;
					else
					{
						long long x=i-a%i;
						long long aa=(a+x)*(b+x)/i;
						if(aa<ans)
						{
							ans=aa;
						}
					}	
				}
				cout<<ans<<endl;
			}
			else if(c>=10&&c<=12)
			{
				cout<<a*b<<endl;
			}
			else if(c>=13&&c<=15)
			{
				long long ans=9223372036854775807;
				ans=min(ans,a*b/__gcd(a,b));
				for(long long i=0;i<=10000;i++)
				{
					long long aaa=(a+i)*(b+i)/__gcd(a+i,b+i);
					if(aaa<ans)
					{
						ans=aaa;
					}
				}
				cout<<ans<<endl;
			}
			else if(c>=16&&c<=18)
			{
				cout<<(b-a)*2<<endl;
			}
			else 
			{
				if(abc(a-b)<=1000000)
				{
					long long ans=9223372036854775807;
					ans=min(ans,a*b/__gcd(a,b));
					for(long long i=0;i<=1000000;i++)
					{
						if((a+i)*(b+i)/__gcd(a+i,b+i)<ans)
						{
							ans=(a+i)*(b+i)/__gcd(a+i,b+i);
							t=i;
						}
					}
					cout<<ans<<endl;
				}
				else 
				{
					long long ans=9223372036854775807;
					ans=min(ans,a*b/__gcd(a,b));
					for(long long i=1;i<=a;i++)
					{
						if(a%i!=b%i) continue;
						long long x=i-a%i;
						long long aa=(a+x)*(b+x)/i;
						if(aa<ans)
						{
							ans=aa;
							t=i;
						}
					}
					cout<<ans<<endl;
				}
			}
		}
	}
	return 0;
}
//90-95
