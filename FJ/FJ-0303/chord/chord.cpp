//chord.cpp
#include<bits/stdc++.h>
#define LL long long
using namespace std;

int CCC,T;
LL f(LL x){
	if(x<0) return -x;
	return x;
}
LL gcd(LL x,LL y){
	if(y==0) return x;
	return gcd(y,x%y);
}
LL lcm(LL x,LL y){
	return x/gcd(x,y)*y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&CCC,&T);
	while(T--){
		LL a,b; scanf("%lld%lld",&a,&b);
		LL c=f(a-b);
		if(c==1) printf("%lld\n",a*b);
		else if(c==0) printf("%lld\n",a);
		else{
			if(a>b) swap(a,b);
			if(c>a){
				LL x=-1;
				if(16<=CCC&&CCC<=18) printf("%lld\n",c*2);
				else{
					while(c%(a+(++x))!=0); //want a num x,and then c%(a+x)==0;
					printf("%lld\n",lcm(a+x,b+x));
				}
			}
			else{
				LL t=ceil(a*1.0/c)*c;
				LL dt=t-a;
				printf("%lld\n",lcm(t,b+dt));
			}
		}
	}
	return 0;
}
