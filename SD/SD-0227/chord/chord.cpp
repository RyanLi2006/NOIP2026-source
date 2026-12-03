#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5;
inline int read(){
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-48;
		c=getchar();
	}
	return x*f;
}
int c,T,a,b;
//inline bool isprime(int x){
//	if(x==2||x==3||x==5)return 1;
//	for(int i=2;i*i<=x;i++)if(x%i==0)return 0;
//	return 1;
//}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),T=read();
	while(T--){
		a=read(),b=read();
		if(a>b)swap(a,b);
		if(b-a==1){
			printf("%lld\n",a/__gcd(a,b)*b);
			continue;
		}
//		if(isprime(b-a)){
//			int mn=a/__gcd(a,b)*b;
//			mn=min(mn,(a+1)/__gcd(a+1,b+1)*(b+1));
//			mn=min(mn,(a+b-a)/__gcd(a+b-a,b+b-a)*(b+b-a));
//			printf("%lld\n",mn);
//			continue;
//		}
//		if(b-a<=100000){
			int mn=a/__gcd(a,b)*b;
			for(int i=1;i<=20000;i++){
				mn=min(mn,(a+i)/__gcd(a+i,b+i)*(b+i));
			}
			for(int i=b-a;i>=max(1ll,b-a-20000ll);i--){
				mn=min(mn,(a+i)/__gcd(a+i,b+i)*(b+i));
			}
			printf("%lld\n",mn);
			continue;
//		}
//		printf("%lld %lld\n",a,b);
//		int x=__gcd(a,b);
//		if(b-a==1){
//			printf("%lld\n",a*b);
//			continue;
//		}
//		if(x==min(a,b)){
//			printf("%lld\n",max(a,b));
//			continue;
//		}
//		int mn=a/__gcd(a,b)*b;
//		for(int i=2;i<=100000000;i++){
//			if((b-i*a)%(i-1)!=0)continue;
//			int k=(b-i*a)/(i-1);
//			mn=min(mn,(a+k)/__gcd(a+k,b+k)*(b+k));
//		}
//		printf("%lld\n",mn);
//		printf("X%lld\n",x);
//		if(a>b-a)printf("%lld\n",a/__gcd(a,b)*b);
//		else{
//			int k=(b-a*(x+1))/x;
//			printf("%lld\n",x);
//			printf("K%lld\n",k);
//			printf("!%lld\n",(a+k)/__gcd(a+k,b+k)*(b+k));
//		}
//		if(x==1){
//			printf("%lld\n",(a+a-2*b)*(b+a-2*b)/__gcd((a+a-2*b),(b+a-2*b)));
//		}
//		else printf("%lld\n",(a-x*b)/(x-1));
	}
	return 0;
}
/*
0 1
900000001 999999991
800000011
1700000012
1800000002
10099998899
*/
