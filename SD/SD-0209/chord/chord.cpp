#include<bits/stdc++.h>
using namespace std;
int C,T,a,b;
//long long gcd(long long x,long long y){
//	if(y==0)return x;
//	return gcd(y,x%y);
//}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&a,&b);
		if(a==b){
			printf("%d\n",a);
			continue;
		}
		if(a<b)swap(a,b);
		__int128 ans=1ll*a*b/__gcd(a,b);
		for(int i=1;1ll*i*i<=a-b;i++)
			if((a-b)%i==0){
				long long d=i;
				long long k=(b+d-1)/d;
//				printf("%d %lld %lld\n",i,d,k);
				ans=min(ans,(__int128)k*((__int128)k*d+a-b));
				d=(a-b)/i;
				k=(b+d-1)/d;
				ans=min(ans,(__int128)k*((__int128)k*d+a-b));
//				printf("%d %lld %lld\n",i,d,k);
			}
		printf("%lld\n",(long long)ans);
	}
	return 0;
}
