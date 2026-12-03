#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		long long c=a;
		a=max(a,b);
		b=min(c,b);
		if(a-b==1){
			printf("%lld\n",a*b);
			continue;	
		}
		if(a==b||b==1||a%b==0){
			printf("%lld\n",a);
			continue;
		}
		long long cha=a-b;
		if(cha>=b){
			int f=0;
			for(long long i=2;i*i<=cha;i++){
				while(cha%i==0){
					cha/=i;
					if(cha<b){
						f=1;
						cha*=i;
						break;
					}
				}
				if(f){
					a+=cha-b;
					b=cha;
					break;
				}
			}
			if(!f){
				a+=cha-b;
				b=cha;
			}
			printf("%lld\n",a);
		}else{
			if(b%cha==0){
				b/=cha;
				printf("%lld\n",a*b);
			}else{
				long long t=cha;
				while(cha<b) cha+=t;
				a+=cha-b;
				b=cha;
				//cout<<a%b<<"\n";
				printf("%lld\n",a/__gcd(a,b)*b);
			}
			
		}
	}
	
	return 0;
}

