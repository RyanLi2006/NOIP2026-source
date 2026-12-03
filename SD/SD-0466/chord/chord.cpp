#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a < b)	swap(a,b);
		if(a%b == 0)	{printf("%lld\n",a);continue;}
		ll maxxgcd = a-b;
		ll ans = a*b;
		ll x = ((maxxgcd-(a%maxxgcd))%maxxgcd);
		ans = min(ans,(a+x)*(b+x)/maxxgcd);
		if(c >= 16 && c <= 18)	{printf("%lld\n",ans);continue;}
		for(ll newgcd = 1;newgcd <= maxxgcd/2;newgcd++){
			if(maxxgcd%newgcd != 0)	continue;
			if(c >= 16 && c <= 18)	break;
			x = ((newgcd-(a%newgcd))%newgcd);
			ans = min(ans,(a+x)*(b+x)/newgcd);
		}
		printf("%lld\n",ans);
		//a-b 是最大可能的最大公因数。
		//即使要遍历，也要在这个地方停下来。 
		//而如果它是质数
		//那么它就是除了1之外的，唯一的最大公因数
		//那么 a-b 就蕴含着所有可能的最大公因数， 
		//我们只需要遍历它的因数就可以了吧。 
		//怎样遍历呢？让a成为这个最大公因数的倍数，b也自然成为了那个倍数了。
		//T = 100...
	}
	return 0;
}
