#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
bool iszs(long long x)
{
	if(x==1)return 0;
	for(int i=2;i<=sqrt(x);i++)
	{
		if(x%i==0)return 0;
	}
	return 1;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		long long ans;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0) cout<<b<<"\n";
		else if(b-a==1) cout<<a*b<<"\n";
		else
		{
			long long cha=b-a;
			if(cha<a)
			{
				long long k=(ceil)(a*1.0/cha);
				long long k2=cha*k;
				long long k3=b+(k2-a);
				ans=k3*k;
				cout<<ans<<"\n";
			}
			else 
			{
				if(iszs(cha)||a>(cha)/2)
				{
					ans=2*cha;
					cout<<ans<<"\n";
				}
				else
				{
					long long k;
					for(int i=1;i<=sqrt(cha);i++)
					{
						if(cha%i==0)
						{
							if(cha/i>a)
							k=cha/i;
							else
							{
								break;
							}
						}
					}
					ans=k+cha;
					cout<<ans<<"\n";
				}
			}
		}
	}
	return 0;
} 
