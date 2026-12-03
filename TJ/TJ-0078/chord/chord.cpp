#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,xa,xb,s,k,sa,cnta,cntb,sx[1100];
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		memset(sx,0,sizeof(sx));
		scanf("%lld%lld",&a,&b);
		if(a==b||a%b==0){
			printf("%lld\n",a);
			continue;
		}
		else if(a==1||b==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(b>a){long long w=a;a=b;b=w;}
		k=(a-b);s=(long long) (1<<30);sa=1;cnta=1;cntb=1;
		if(k>b){
			for(int i=2;i<=k&&b>sa;i++){
				while(k%i==0&&b>sa){
					sx[cntb]=i;cntb++;
					sa*=i;
					k/=i;
//					printf("now sa=%lld k=%lld\n",sa,k);
				}
				if(sa>b){
					while(sa>=b&&cnta<=cntb){
						sa/=sx[cnta];cnta++;
					}
					s=min(s,sa*sx[cnta-1]);
				}
			}
		}
		else{s=k;}
//		printf("s=%lld\n",s);
		xa=(a/s)+((a%s)&&1);
		xb=(b/s)+((b%s)&&1);
		printf("%lld\n",xa*xb*s);
	}
} 
