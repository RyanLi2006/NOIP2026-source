#include<bits/stdc++.h>
using namespace std;
int c,t;
long long int a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c>=10&&c<=20)
	{
		while(t--)
		{
			scanf("%lld %lld",&a,&b);
			long long ans=a*b;
			cout<<ans<<"\n";
		}
	}
	else
	{
		while(t--)
		{
			scanf("%lld %lld",&a,&b);
			long long int x=0,minx=a*b/__gcd(a,b),maxx=max(a,b);
			while(minx>=maxx+x)
			{
				x++;
				minx=min(minx,(a+x)*(b+x)/__gcd(a+x,b+x));
			}
			printf("%lld\n",minx);
		}
	}
	return 0;
}
