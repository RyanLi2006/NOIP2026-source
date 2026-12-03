#include <bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b){
			long long c=a;
			a=b;
			b=c;
		}
		if((b-a)==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		long long delta=abs(a-b);
		long long k=delta;
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		if(a>delta){
			while(a>delta){
				delta+=k;
			}
			b=b+delta-a;
			a=delta;
		}
		if(a<delta){
			bool op=0;
			for(long long i=sqrt(delta);i>=2;i--){
				if(delta%i==0&&(delta/i)>=a){
					b=b+delta/i-a;
					a=delta/i;
					op=1;
					break;
				}
			}
			if(!op){
				b=b+delta-a;
				a=delta;
			}
		}
		printf("%lld\n",a*b/__gcd(a,b));
	}
	return 0;
}
