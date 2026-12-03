#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		long long int a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		if(b-a==1){
			printf("%lld\n",a*b);
			continue;
		}
		long long int cha=b-a;
		if(cha>a){
			bool is_prime=true;
			long long int atop=1;
			bool flag=false;
			for(long long int i=2;i*i<=cha;i++){
				if(cha%i==0){
					is_prime=false;
					if((cha/i)<a){
						flag=true;
					}
					if(!flag){
						atop=i;	
					}	
				}	
			}
			if(!is_prime){
				a=cha/atop;
				printf("%lld\n",a+cha);
			}else{
				printf("%lld\n",2*cha);
			}
		}
		else{
			long long int op=(a+cha-1)/cha;
			a=op*cha;
			b=a+cha;
			printf("%lld\n",a*b/(__gcd(a,b)));
		}
	}
	return 0;
}