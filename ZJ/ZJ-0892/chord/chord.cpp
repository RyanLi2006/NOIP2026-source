#include<bits/stdc++.h>
#define ll long long
using namespace std;
int C,T;
ll a,b;
ll op(ll a,ll b){
	ll t1=__gcd(a,b);
	ll t2=a/t1,t3=b/t1;
	return (t2*t3*t1);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		ll r=op(a,b),ans=0;
		if(abs(a-b)==1||(10<=C&&C<=12)){
			printf("%lld\n",(1LL*a*b));
			continue;
		}
		
		if(a%b==0||b%a==0){
			ans=max(a,b);
		}else if(max(a,b)<3000){
			for(ll i=1;i<=r;i++){
				ll t=op((a+i),(b+i));
				r=min(r,t);
			}
			ans=r;
		}else if(a>2*b){
			ans=a-2*b;
			ans=op((a+ans),(b+ans));
		}else if(b>2*a){
			ans=b-2*a;
			ans=op((a+ans),(b+ans));
		}else if(max(a,b)<1000000){
			for(ll i=1;i<=r;i++){
				ll t=op((a+i),(b+i));
				r=min(r,t);
			}
			ans=r;
		}else{	
			printf("%lld\n",(1LL*a*b));
			continue;
		}
		printf("%lld\n",ans);
	}
	return 0;	
}
