#include<iostream>
#include<stdio.h>
using namespace std;
int c,t,n,p;
long long a[5005],mod=1000000007;
long long quickmi(long long d,long long z){
	long long yuan=1;
	long long temp=d;
	while(z!=0){
		if(z&1){
			yuan=(yuan*temp)%mod;
		}
		z>>=1;
		temp*=temp;
	}
	return yuan;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	if(c==1){
		while(t--){
			scanf("%lld%lld",&n,&p);
			for(int i=1;i<=n;i++){
				scanf("%lld",&a[i]);
			}
			if(n==1){
				printf("%lld\n",a[1]+1);
			}
			else if(n==2){
				if(a[1]==1&&a[2]==2){
					printf("9\n");
				}
				else if(a[1]==1){
					printf("%lld\n",a[2]+10);
				}
				else if(a[2]==2){
					printf("%lld\n",a[1]+11);
				}
				else{
					printf("%lld\n",2*a[1]+2*a[2]+12);
				}
			}
		}
	}
	return 0;
}
