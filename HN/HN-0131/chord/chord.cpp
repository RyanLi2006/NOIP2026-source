#include<bits/stdc++.h>
using namespace std;
#define LL long long
int c,T;
LL a,b,k,ca,sa;
LL gcd(LL a,LL b){
	if((!a)||(!b))return 0;
	if(a>b)swap(a,b);
	LL c=b%a;
	if(!c)return a;
	return gcd(a,c);
}LL ef(){
	LL l=1,r=(a/ca)+1;
	#define md (l+r)/2
	LL rt=r;
	while(l<r){
		if(md*ca>=a){
			rt=min(md,rt);
			r=md;
		}else l=md+1;
	}if(md*ca>=a)rt=min(md,rt);
	return rt;
}int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		ca=b-a;
		if(ca<a){
			if(!ca){
				printf("%lld\n",a);
				continue;
			}k=ef();
			printf("%lld\n",(k*(k+1)*ca));
			continue;
		}sa=ca/a;
		if(ca/sa*sa==ca)printf("%lld\n",ca*(sa+1)/sa);
		else printf("%lld\n",(ca*2));
	}return 0;
}
