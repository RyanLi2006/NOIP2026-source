#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
long long c,t,a,b,p,s,g;
long long gcd(long long x,long long y){
	if(y%x==0) return x;
	return gcd(y%x,x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(max(a,b)==a) swap(a,b);
		g=gcd(a,b);
		a/=g;
		b/=g;
		if(a==b) printf("%lld",a*g);
		else if(b-a==1) printf("%lld",a*b*g);
		else if(b%a==0) printf("%lld",b*g);
		else if(b/a>2){
			for(int i=b/a-1;;i--){
				if((b-a)%i==0){
					printf("%lld",(b+(b-a)/i-a)*g);
					break;
				}
			}
		}
		else{
			p=b-a;
			s=p-(b%p);
			b+=s; a+=s;
			printf("%lld",a/p*b*g);
		}
		printf("\n");
	}
	return 0;
}
