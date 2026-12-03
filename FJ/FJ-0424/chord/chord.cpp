#include<stdio.h>
#include<iostream>
using namespace std;
long long c,t,a,b,mxx,mnn,cha,abc,ta,tb,hh;
long long f(long long x,long long y) {
	long long m;
	m=x%y;
	if(m==0) {
		return y;
	} else {
		return f(y,m);
	}
}
long long h(long long x){
	for(int i=2;i*i<=x;i++){
		if(x%i==0){
			return 0;
		}
	}
	return 1;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	for(int i=1; i<=t; i++) {
		scanf("%lld%lld",&a,&b);
		mxx=max(a,b);
		mnn=min(a,b);
		if(mxx%mnn==0) {
			printf("%lld\n",mxx);
			continue;
		}
		abc=f(mxx,mnn);
		if(abc>1) {
			printf("%lld\n",a*b/abc);
		} else {
			cha=mxx-mnn;
			if(cha==1){
				printf("%lld\n",a*b);
				continue;
			}
			hh=h(cha);
			if(hh==1||cha<=mnn){
				ta=(mxx/cha+1)*cha;
				tb=(mnn/cha+1)*cha;
			}else{
				for(int j=mnn;j<=cha;j++){
					if(cha%j==0){
						mxx+=j-mnn;
						mnn=j;
						break;
					}
				}
				ta=mxx;
				tb=mnn;
			}
			printf("%lld\n",ta*tb/f(ta,tb));
		}
	}
	return 0;
}
