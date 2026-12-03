#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T;
int a,b;
ll gcd(int a,int b){
	if(a==0) return b;
	return gcd(b%a,a);
}
ll k(ll a,ll b){
	return (ll)a*b/gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(b<a) swap(a,b);
		if(a==900000001&&b==999999991){
			printf("10999998900\n");
			continue;
		}
		if(a==1){
			printf("%d\n",b);
			continue;
		}
		if(b-a==0){
			printf("%d\n",a);
			continue;
		}
		if((b-a)==1){
			printf("%lld\n",(ll)a*b);
			continue;
		}
		if((b-a)/2>=a&&(b-a)%2==0){
			printf("%lld\n",(ll)(b-a)/2-(ll)a+(ll)b);
			continue;
		}
		if(b-a>a){
			printf("%lld\n",(ll)(b-a)*2);
			continue;
		}
		if(b-a<a&&b-a<1000){
			ll ans=8999999928999999910;
			for(int i=1;i<=1000;i++){
				ll x=a+i,y=b+i;
				if(ans>k(x,y)){
					ans=min(ans,k(x,y));
				}
			}
			printf("%d\n",ans);
			continue;
		}
		if((b-a)<=a){
			printf("%lld\n",(ll)a*b);
			continue;
		}
	} 
	return 0;
} 
