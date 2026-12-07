#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c(0),t(0);
	scanf("%d %d",&c,&t);
	while(t--){
		long long a=0,b=0,c=0;
		scanf("%lld %lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			
		}else if(a%b==0||b%a==0){
			printf("%lld\n",max(a,b));
		}else if(a-b==1||b-a==1){
			printf("%lld\n",a*b);
		}else{
			c=a+b;
			c/=2;
			for(long long i=1;i<c;i++){
				
				long long la=i+a,lb=i+b;
				if(la%lb==0||lb%la==0){
					printf("%lld\n",max(la,lb));
					break;
				}
				
			}
		}
	}
	return 0;
} 
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999


*/

