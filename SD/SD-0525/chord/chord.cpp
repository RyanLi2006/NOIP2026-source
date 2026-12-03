#include<bits/stdc++.h>
using namespace std;
int c,T;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		long long a,b,ans=2e18;
		scanf("%lld%lld",&a,&b);
		if(abs(a-b)==1)cout<<a*b<<"\n";
		else
		{
			for(int i=0;i<=999999;i++)
		    ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
		    cout<<ans<<"\n";
		} 
	}
	return 0;
}
