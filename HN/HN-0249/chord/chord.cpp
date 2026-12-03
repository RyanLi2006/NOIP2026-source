#include<bits/stdc++.h>
using namespace std;
int ID,T;
long long a,b,c,d;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&ID,&T);
	while(T--){
		bool z,x=0;
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}else{
			c=a>b?a-b:b-a;
			z=a>b?1:0;
		}
		for(int i=0;i<=c;i++){
			if(z){
				if((a+i)%(b+i)==0){
					printf("%lld\n",a+i);
					x=1;
					break;
				}
			}else{
				if((b+i)%(a+i)==0){
					printf("%lld\n",b+i);
					x=1;
					break;
				}
			}
		}
		if(x!=1){
			if((a%10!=0)||(b%10!=0)){
				printf("%lld\n",a*b);
				continue;
			}
			d=1;
			if(z){
				c=a;
				for(int i=1;(c%10==0);i++){
					c/=10;d*=10;
					if(b%c==0){
						printf("%lld\n",b*d);
						x=1;
						break;
					}
				}
			}else{
				c=b;
				for(int i=1;(c%10==0);i++){
					c/=10;d*=10;
					if(a%c==0){
						printf("%lld\n",a*d);
						x=1;
						break;
					}
				}
			}
			if(x!=1)printf("%lld\n",a*b);
		}
	}
	return 0;
}
