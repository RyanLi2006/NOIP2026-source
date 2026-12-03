#include<bits/stdc++.h>
using namespace std;
long long gbs(long long x,long long y)
{
	return x*y/__gcd(x,y);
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
		if(b>a) swap(a,b);
		long long x=a-b,ans=gbs(a,b);
		for(long long i=1;i*i<=x;i++)
		{
			if(x%i==0ll)
			{
				long long aa=(a+i-1)/i*i,bb=(b+i-1)/i*i;
				ans=min(ans,gbs(aa,bb));
				long long j=x/i;
				aa=(a+j-1)/j*j,bb=(b+j-1)/j*j;
				ans=min(ans,gbs(aa,bb));
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
