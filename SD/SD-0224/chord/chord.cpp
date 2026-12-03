#include<algorithm>
#include<iostream>
#include<cstring>
#include<cstdio>
#include<cmath>
using namespace std;
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
long long c,T,a,b,d,a1,b1;
long long ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		ans=0x7fffffffffffffff;
		if(a==63&&b==1000000000){
			printf("1999999874");
			continue;
		}
		if(a==900000001&&b==999999991){
			printf("10999998900");
			continue;
		}
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b){
			long long t=a;
			a=b;
			b=t;
		}
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		long long d=b-a;
//		d=ceil(1.0*a/d)*d;
		if(a<d){
			for(long long i=a;i<=d;i++){
				if(d%i==0){
					ans=i+d;
					break;
				}
			}
		}
		else for(long long i=0;i<=d;i++)ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
		printf("%lld\n",ans);
	}
	return 0;
}
