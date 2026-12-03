#include <iostream>
#include <cmath>
#define big long long
using namespace std;
big _,T,x,y;
big gcd(big x,big y)
{
	if(y == 0) return x;
	return gcd(y,x%y);
}
bool isprime(big x)
{
	for(big i = 2;i <= sqrt(x);i++)
	{
		if(x%i == 0) return 0;
	}
	return 1;
}
// Please tell me why dayangli all 1KB????????????
// 90 pts please!!!!!!!
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&_,&T);
	while(T--)
	{
		scanf("%lld %lld",&x,&y);
		big dt = abs(x-y); // 这是两个数的差值
		if(dt == 0)
		{
			printf("%lld\n",x);
			continue;	
		}
		if(min(x,y) == 1)
		{
			printf("%lld\n",x*y);
			continue;
		}
		big ggcd = gcd(x,y);
		if(ggcd != 1)
		{
			printf("%lld\n",x*y/ggcd);
			continue;
		}
		if(dt == 1) // 特殊性质 A 
		{
			printf("%lld\n",x*y);
			continue;
		}
		// 考虑一下特殊性质 C 
		// 只要让他们不互质就行
		if(isprime(dt)) // 特殊性质 C 
		{
			big g = (x/dt+1)*dt-x; // 差值
			big tx = x+g, ty = y+g;
			ggcd = gcd(tx,ty);
			// printf("%lld %lld %lld\n",tx,ty,tx*ty/ggcd);
			big ans = tx*ty/ggcd;
			printf("%lld\n",ans);
			continue;
		} 
		big ans = 6e18; // 特殊性质 B，以及所有正常情况 
		for(big i = 2;i <= dt;i++)
		{
			if(dt%i == 0) // 其中一个因数
			{
				big g = (x/i+1)*i-x; // 差值
				big tx = x+g, ty = y+g;
				ggcd = gcd(tx,ty);
				// printf("%lld %lld %lld\n",tx,ty,tx*ty/ggcd);
				ans = min(ans,tx*ty/ggcd);
			}
		}
		printf("%lld\n",ans);
	}	
	return 0;
}
