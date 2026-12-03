#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
#define ll long long
ll gcd(ll a,ll b)
{
	if (a < b) swap(a,b);
	if (b == 0) return a;
	else return gcd(b,a % b);
}
ll lcm(ll a,ll b)
{
	if (a < b) swap(a,b);
	return (a / gcd(a,b)) * b; 
}
ll c,t,a,b,k,x,ans = 2e18;
vector<int> vec;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	k = 1;
	if (c < 10){
		while (t--){
		    scanf("%lld%lld",&a,&b);
	    	for (int i = 0;i <= 4 * a + 4 * b;i++){
	    		ans = min(ans,lcm(a + i,b + i));
	    	}
	    	printf("%lld\n",ans);
			ans = 2e18;
		}
	} else if (c < 13){
		while (t--){
		    scanf("%lld%lld",&a,&b);
	    	printf("%lld\n",a * b);
		}
	} else if (c < 16){
		bool mode[10005] = {};
		
		for (int i = 2;i <= 10000;i++){
			mode[i] = 1;
		}
		for (int i = 2;i <= 10000;i++){
			if (mode[i]){
				for (int j = 2 * i;j <= 10000;j += i){
					mode[j] = 0;
				}
			}
			
			if ((b - a) % i == 0) vec.push_back(i);
		}
		
		
	} else if (c < 19){
		while (t--){
		    scanf("%lld%lld",&a,&b);
		    if (a > b) swap(a,b);
	    	ll ca = lcm(a,b);
	    	ll dt = b - a;
	    	if (dt % a) a += (dt - (a % dt));
	    	if (dt % b) b += (dt - (b % dt));
	    	printf("%lld\n",min(ca,a / dt * b));
		}
	}
} 
