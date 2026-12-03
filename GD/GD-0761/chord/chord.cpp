#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,ans;
ll gcd(ll u,ll v){
	if(v==0) return u;
	return gcd(v,u%v);
}
ll lcm(ll a,ll b){
	return a*b/gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=1e18;
		scanf("%lld%lld",&a,&b);
		if(a>b)
			swap(a,b);
		//if(c>=10&&c<=12){
		//	printf("%lld\n",a*b);
		//}
		
	/*	else if(c<=9){
	//		ll kans,xans;
	//		for(ll x=0;x<=b;x++){
				if(ans>lcm(a+x,b+x)){
					xans=x;
				}
				ans=min(ans,lcm(a+x,b+x));
				
			}//
			//printf("x:%lld\n",xans);
			printf("%lld\n",ans);
		}
		else{
		*/	
		ll z=b-a;
		if(z==0){
			printf("%lld\n",a);
			continue;
		}if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		if(a<=z){
			ll h=1e18;
			ll aaa=1e18;
			for(ll i=1;i<=z/i;i++){
				if(z%i==0){
					ll ki=z/i;
					if(i>=a){
						h=i-a;
						aaa=i;
						continue;
					}if(ki>=a){
						h=ki-a;
						aaa=ki;
						continue;
					}
				}
				
				
			}
				
			printf("%lld\n",min(2*z,z+aaa));
		}else{
			if((a+z)%z==0){
				printf("%lld\n",lcm(a+z,a));
			}else{
				ll hh=a%z;
				ll ww=z-hh;
				printf("%lld\n",lcm(a+ww,b+ww));
			}
		}
		//}
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

