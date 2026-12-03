//SN-0095 ÆëÐ¦ìÚ ±¦¼¦ÖÐÑ§ 
#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll a,b;
ll gcd(ll x,ll y){
	if(y==0)return x;
	return gcd(y,x%y); 
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(ll i=1;i<=t;i++){
		scanf("%lld%lld",&a,&b);
		if(a<b){
			ll o=a;
			a=b,b=o;
		}
		if(a%b==0){
			printf("%lld\n",a);
			continue;
		}
		if(c>=10&&c<=12){
			printf("%lld\n",a*b/gcd(a,b));
		}
		else if(c>=16&&c<=18){
			printf("%lld\n",(a-b>b)?a+1-b:a*b/gcd(a,b));
		}
		else{
			ll p=a-b,f=0;
			for(ll j=b;j<=a-b;j++){
				if((a-b)%j==0){
					f=j;
					break;
				}
			}
			printf("%lld\n",f?(a+f-b):(a*b/gcd(a,b)));
		}
	}
	return 0;
}
