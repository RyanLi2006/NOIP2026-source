#include<bits/stdc++.h>
using namespace std;
int c,T,a,b;
long long ans,k;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&a,&b);
		ans=LLONG_MAX;
		if(a==b){
			printf("%d\n",a);
			continue;
		}
		else if(a>b) swap(a,b);
		if(b%a==0){
			printf("%d\n",b);
			continue;
		}
		if(b-a==1){
			printf("%lld\n",1ll*a*b);
			continue;
		}
		k=1ll*(b-a);
		for(int i=1;i<=1000;i++){
			for(int j=i+1;j<=1000;j++){
				if((k*i*j)%(j-i)==0&&(j*a-i*b)%(i-j)==0&&(j*a-i*b)<=0){
					ans=min(ans,(k*i*j)/(j-i));
				}
			}
		}
		printf("%lld\n",ans);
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

0 3
1000000000 1
398999 1198999
900000001 999999991
*/
