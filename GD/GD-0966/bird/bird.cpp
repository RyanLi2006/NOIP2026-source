#include<bits/stdc++.h>
using namespace std;
long long c,t,zzz;
long long a,b,k;
int dd(long long a,long long b){//最小公倍数 
	long long c=__gcd(a,b);
	return (a*b)/c;
}
int main(){
	scanf("%lld%lld",&c,&t);
	while(t--){
		zzz=9223372036854775800;
		//cout<<zzz;
		scanf("%lld%lld",&a,&b);
		if(a>b) swap(a,b);//使b>=a 
		int c=b%a;
		for(long long x=0;x*x<a*a;x++){
			k=dd(a+x,b+x);
			if(zzz>k){
				zzz=k;
			}
		}
		printf("%d\n",zzz);
	}
	
}
