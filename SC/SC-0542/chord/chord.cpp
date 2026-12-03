#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		long long maxx=max(a,b),minn=min(a,b);
		a=maxx;
		b=minn;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		long long cnt=1e18;
		if(a-b>b)
		{
			for(long long i=1;i*i<=a-b;i++)
			{
				if((a-b)%i==0)
				{
					if(i>minn) cnt=min(i-minn,cnt);
					if((a-b)/i>minn) cnt=min((a-b)/i-minn,cnt);
				}
			}
		}
		long long ta=1e9,tb=1e9+1;
		if(a-b<b) ta=(a+(a-b)*((b+a-b-1)/(a-b))-b),tb=(a-b)*((b+a-b-1)/(a-b));
		cout<<min({a+cnt,a*b/__gcd(a,b),(b>a-b?ta*tb/(a-b):1000000000000000000ll)})<<"\n";
	}
	return 0;
}