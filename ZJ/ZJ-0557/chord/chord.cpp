#include <bits/stdc++.h>
using namespace std;
int c,t;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b-a==1)
		{
			cout<<b*a<<"\n";
			continue;
		}
		if(b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		if(b/a>=2)
		{
			long long ans=1e18;
			for(int i=1;i*i<=(b-a);i++)
			{
				if((b-a)%i==0)
				{
					if((b-a)/i>=a)
					{
						ans=min(ans,b+(b-a)/i-a);
					}
					int k=(b-a)/i;
					if((b-a)/k>=a)
					{
						ans=min(ans,b+(b-a)/k-a);
					}
				}
			}
			cout<<ans<<"\n";
		}
		else
		{
			for(int i=0;i<(b-a);i++)
			{
				if((a+i)%(b-a)==0&&(b+i)%(b-a)==0)
				{
					cout<<(b+i)*((a+i)/(b-a))<<"\n";
					break;
				}
			}
		}
	}
	return 0;
}
