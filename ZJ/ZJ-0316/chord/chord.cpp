#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll n,t;
	scanf("%lld%lld",&n,&t);
	while(t--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
		ll c=max(a,b)-min(a,b);
		if(c==0){
			printf("%lld\n",a);
			continue;
		}if(a%c==0){
			printf("%lld\n",a*b/c);
			continue;
		}if(a%b==0 or b%a==0){
			printf("%lld\n",max(a,b));
			continue;
		}
		for(ll i=c/min(a,b);i>=1;i--){
			if(c%i==0){
				c/=i;
				break;
			}
		}
		a+=c-(a%c);b+=c-(b%c);
		printf("%lld\n",(a*b/c));
	}
	return 0;
}