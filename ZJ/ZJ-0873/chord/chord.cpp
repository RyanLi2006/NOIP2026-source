#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b,t;
int gcd(int a,int b)
{
	if(a%b==0) return b;
	return gcd(b,a%b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t>>t;
	while(t--)
	{
		cin>>a>>b;
		int p=abs(a-b),ans=1e18;
		for(int i=1;i<=sqrt(p);i++)
			if(p%i==0)
			{
				int g2=p/i,g1=i;
				int q1=(b+g1-1)/g1*g1,q2=(b+g2-1)/g2*g2;
				int d1=q1-b,d2=q2-b;
				g1=gcd(a+d1,b+d1),g2=gcd(a+d2,b+d2);
				int sum1=(a+d1)/g1*(b+d1),sum2=(a+d2)/g2*(b+d2);
				ans=min(ans,min(sum1,sum2));
			}
		cout<<ans<<"\n";
	}
	return 0;
}
