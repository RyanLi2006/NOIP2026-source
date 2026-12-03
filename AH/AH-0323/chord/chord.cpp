#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll c,t;

inline ll gcd(int a,int b){
	if(b==0){
		return a;
	}return gcd(b,a%b);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}if(abs(a-b)==1||a==1||b==1){
			printf("%lld\n",a*b);
			continue;
		}ll ans=a*b;
		if(a<b){
			swap(a,b);
		}for(ll g=2;g<=min(b,(ll)1e7);g++){
			if(a%g!=b%g){
				continue;
			}ll x=a%g==0?0:g-a%g;
			ans=min(ans,(a+x)/g*(b+x));
		}for(ll t=2;t<=min(a/b,(ll)1e7);t++){
			if((a-t*b)%(t-1)){
				continue;
			}ll x=(a-t*b)/(t-1);
			ans=min(ans,a+x);
		}
		printf("%lld\n",ans);
	}
}