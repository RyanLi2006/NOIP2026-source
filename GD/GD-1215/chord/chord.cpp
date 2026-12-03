#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,d,e,i,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b)swap(a,b);
		d=b-a;
		if(a>=d){
			a=(a+d-1)/d,a*=d;
			b=(b+d-1)/d;
			printf("%lld\n",a*b);
		}else{
			ans=d;
			for(i=sqrt(d);i>=1;i--){
				if(i>=a&&d%i==0)ans=min(ans,i);
				if(d/i>=a&&d%i==0)ans=min(ans,d/i);
			}
			b=b+ans-a,a=ans,d=__gcd(a,b);
			printf("%lld\n",a/d*b);
		}
	}
	return 0;
}
