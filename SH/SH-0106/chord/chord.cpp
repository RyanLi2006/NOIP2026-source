#include<bits/stdc++.h>
using ll=long long;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ll a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b) std::swap(a,b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		for(ll p=1;p<=1;p++)
		for(ll t=b/a;t>1;t--){
			if((b*p-a*t)<0) continue;
			if((b*p-a*t)%(t-p)==0){
				printf("%lld\n",t*p*(b-a)/(t-p));
				goto end;
			}
		}
		printf("%lld\n",a*b);
		end:;
	}
	return 0;
}
/*
(a+x)*t=(b+x)*p
(a+x)t=b+x
at+xt=b+x
x(t-1)=b-at
t(b-a)/(t-1)
at+xt=2b+2x
x(t-p)=bp-at
*/

