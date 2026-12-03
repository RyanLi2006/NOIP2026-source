#include<bits/stdc++.h>
using namespace std;
unsigned long long a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		unsigned long long ans=(a*b)/__gcd(a,b); 
		if(a>b)
		swap(a,b);
		if(a==b)
		{
			cout<<a<<"\n";
		}
		else
		{
			if(b%a==0)
			{
				cout<<b<<"\n";
			}
			else
			{
				unsigned long long k=b-a;
				if(k==1)
				{
					ans=1ll*a*b;
					cout<<ans<<"\n";
				}
				else
				{
					for(int i=1;i<=ans;i++)
					{
						if((b+i)%(a+i)==0)
						{
							ans=b+i;
							break;
						}
					}
					cout<<ans<<"\n";
				}
			}
		}
	}
	return 0;
}
