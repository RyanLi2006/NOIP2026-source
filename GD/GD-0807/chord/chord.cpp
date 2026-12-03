#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
inline bool ck(int x){
	for(int i=2;i*i<=x;i++){
		if(!(x%i)){
			return 0;
		}
	}
	return 1;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a>=b){
			int aa=a;
			a=b;
			b=aa;
		}
//			printf("1:%lld\n",a*b/__gcd(a,b));
		if(!(b%a)){
			printf("%lld\n",b);
		}
		else if(b<2*a){
			printf("%lld\n",a*b/__gcd(a,b));
		}
		else if(ck(b-a)){
			for(int t=(long long)((double)b)/a;t>=2;t--){
				if(!((b-a*t)%(t-1))){
					printf("%lld\n",b+(b-a*t)/(t-1));
					break;
				}
			}
		}
		else{
			for(int x=1;x<=b-2*a;x++){
//				printf("x=%lld b-a*2=%lld\n",x,b-a*2);
				if(!((b-a)%(a+x))){
					printf("%lld\n",b+x);
					break;
				}
			}
		}
	}
	return 0;
}
/*
?
a-b 


?exgcd??

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

12
9
10
10
18
999999999000000000
1200000

0 3
1000000000 1
398999 1198999
900000001 999999991

1000000000
1200000
10999998900
*/
