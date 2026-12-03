#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		unsigned long long a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		unsigned long long c1=b-a;
		if(c1==0)
		{
			cout<<a<<endl;
			continue;
		}
		unsigned long long ans=1000000000000000000;
		for(int j=1;j<=sqrt(c1);j++)
		{
			unsigned long long c=j;
			unsigned long long d=(a+c-1)/c*c;
			ans=min(ans,d/__gcd(d,b+d-a)*(b+d-a));
			c=c1/j;
			d=(a+c-1)/c*c;
			ans=min(ans,d/__gcd(d,b+d-a)*(b+d-a));
		}
		cout<<ans<<endl;
	}
	return 0;
}
