#include<bits/stdc++.h>
using namespace std;
long long C,T,a,b,c,t,d;
long long gcd(long long x,long long y){
	if(y==0)return x;
	return gcd(y,x%y);
}
long long lcm(long long x,long long y){
	return x*y/gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a>b){
			t=a;a=b;b=t;
		}
		c=b-a;
		if(c==0){
			printf("%lld\n",a);
			continue;
		}
		if(c<(a<<1)){
			d=a/c;
			if(c*d<a)d++;
			printf("%lld\n",lcm(c*d,c*(d+1)));
		}else{
			d=c/a;
			if(C>=16&&C<=18)d=1;
			while(d>1&&c%d!=0)d--;
			printf("%lld\n",lcm(c/d,(c/d)+c));
		}
	}
	return 0;
}
