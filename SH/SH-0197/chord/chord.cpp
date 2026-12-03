#include <bits/stdc++.h>
#define ll unsigned long long
using namespace std;
const ll INF=5e18;
ll a,b,c,t,cha,mu,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%llu%llu",&c,&t);
	while(t--){
		scanf("%llu%llu",&a,&b);
		if(a>b)swap(a,b);
		cha=b-a;ans=INF;
		if(a==b){
			printf("%llu\n",a);
			continue;
		}
		if(cha==1||a==1){
			printf("%llu\n",a*b);
			continue;
		}
		if(__gcd(a,b)!=1){
			printf("%llu\n",a/__gcd(a,b)*b);
			continue;
		}
		for(ll x=0;x<=cha;x++){
			mu=(b+x)/__gcd(a+x,b+x);
			ans=min(ans,(a+x)*mu);
		}
		printf("%llu\n",ans);
	}
	return 0;
}
