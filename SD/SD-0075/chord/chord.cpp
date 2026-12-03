#include<bits/stdc++.h>
#define ll long long
const ll N=35000;
using namespace std;
ll Gcd(ll a,ll b){
	if(!b)return a;
	return Gcd(b,a%b);
}
ll C,T,a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(a==b){
			printf("%lld\n",b);
			continue;
		}
		ll ans=a*b/Gcd(a,b);
		for(ll k=2;k<=N&&b-k*a>0;k++){
			if((b-k*a)%(k-1)==0){
				ans=min(ans,b+(b-k*a)/(k-1));
			}
		}
		for(ll i=0;(b+i)/(a+i)>=N;i++){
			if((b+i)%(a+i)==0){
				ans=min(ans,b+i);
				break;
			}
		}
		ll x=(a+b-a-1)/(b-a)*(b-a);
		ll y=x+b-a;
		ans=min(ans,x*y/Gcd(x,y));
		for(ll i=a;i*i<=b-a;i++){
			if((b-a)%i==0){
				x=i;y=x+b-a;
				ans=min(ans,x*y/Gcd(x,y));
				if(i*i!=b-a){
					x=(b-a)/i;y=x+b-a;
					ans=min(ans,x*y/Gcd(x,y));
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
