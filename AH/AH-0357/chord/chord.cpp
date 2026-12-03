#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL c,T,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		LL gd=__gcd(a,b),minn=a*b/gd;
		if(abs(a-b)==LL(1)){printf("%lld\n",a*b);continue;}
		for(LL i=0;i<=minn;i++){
			if(min(a+i,b+i)>minn) break;
			LL t=__gcd(a+i,b+i);
			minn=min(minn,(a+i)*(b+i)/t);
		}
		printf("%lld\n",minn);
	}
    return 0;
}
