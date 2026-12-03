#include<bits/stdc++.h>
using namespace std;
#define lo long long
bool su(lo x){
	if(x<2) return 0;
	if(x==2) return 1;
	for(int i=2;i<=sqrt(x);i++)
	  if(x%i==0) return 0;
	return 1;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	lo c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		lo a,b;
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);continue;
		}
		else if(a<b&&b%a==0) {
			printf("%lld\n",b);continue;
		}
		else if(a>b&&a%b==0){
			printf("%lld\n",a);continue;
		}
		if(abs(a-b)==1) {
			printf("%lld\n",a*b);continue;
		}
		if(abs(a-b)<b&&abs(a-b)<a) {
			printf("%lld\n",a*b);continue;
		}
		if(a>b){
			bool f=0;
			for(int i=1;i<=a*b-a;i++){
				if((a+i)%(b+i)==0) {
				printf("%lld\n",a+i);f=1;break;		
				}
			}
			if(f) continue;
		}
		printf("%lld\n",abs(a-b)*2); 
	}
	return 0;
} 


