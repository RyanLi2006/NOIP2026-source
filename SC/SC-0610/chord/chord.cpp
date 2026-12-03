#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a,b;
long long gcd(long long x,long long y)
{
	if(!y) return x;
	return gcd(y,x%y);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%lld%lld",&a,&b);
		long long ans = 9e18;
		if(a > b) swap(a,b);
		if(a*2 <= b)
		{
			long long Q = 0;
			for(long long q = 2;q*q <= b*3 && a*q <= b;q++)
				if((b-a*q)%(q-1) == 0) Q = q;
			for(long long x = 0;x*x <= b*3;x++)
				ans = min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			long long X = (b-a*Q)/(Q-1);
			ans = min(ans,(a+X)*(b+X)/gcd(a+X,b+X));
		}
		else if(a < b)
		{
			long long d = b-a;
			a = ((a+d-1)/d)*d,b = ((b+d-1)/d)*d;
			ans = a*b/gcd(a,b);
		}
		else if(a == b) ans = b;
		printf("%lld\n",ans);
	}
	return 0;
}