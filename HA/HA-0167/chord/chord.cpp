#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long cha;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a<b) swap(a,b);
		if(a%b==0) printf("%lld\n",a);
		else{
			if(a-b==1) printf("%lld\n",a*b);
			else{
				cha=a-b;
				if(b<=cha){
					while(cha%b!=0) b++,a++;
					printf("%lld\n",a);
				}
				else{
					if(b%cha==0){
						printf("%lld\n",a*b/cha);
					}
					else{
						if(cha&1){
						    printf("%lld\n",a+cha-b%cha);
						}
						else{
						    printf("%lld",min((a+cha-b%cha)*(b+cha-b%cha)/cha,(a+cha/2-b%cha)*(b+cha/2-b%cha)/(cha/2)));
						}
					}
					
					
				}
			}
		}
	}
	return 0;
}
