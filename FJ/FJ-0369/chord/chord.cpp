/*
0 3
1000000000 1
398999 1198999
900000001 999999991
*/
#include<stdio.h>
long long func(long long a1,long long a2){
	if(a1%a2==0){
		return a2;
    }else{
    	return func(a2,a1%a2);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	for(int i=1;i<=t;i++){
		long long a1,a2;
		scanf("%lld %lld",&a1,&a2);
		if(a1>a2){
			long long b=a1;
			a1=a2;
			a2=b;
		}
		long long c=a2-a1;
		if(c==0){
			printf("%lld\n",a1);
			continue;
		}
		if(a1%c==0||c%a1==0){
			printf("%lld\n",a2/func(a2,a1)*a1);
			continue; 
		}
		if(a1>c){
			a2+=(c-a1%c);
			a1+=(c-a1%c);
		}else{
			long long ans=c;
			for(long long j=2;j*j<=c;j++){
				if(c%j==0){
					if(j>a1){
						ans=j;
						break;
					}
					if(c/j>a1){
						ans=c/j;
					}
				}
			}
			a2+=(ans-a1);
			a1=ans;
		}
		printf("%lld\n",a2/func(a2,a1)*a1);
	}
	return 0;
}
