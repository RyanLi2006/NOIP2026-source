#include<bits/stdc++.h>
using namespace std;
long long lcm(long long x,long long y){
	return x * y / __gcd(x,y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long c,t,a,b;
	scanf("%lld%lld" ,&c,&t);
	while(t--){
		scanf("%lld%lld" ,&a,&b);
		if(a < b){
			swap(a,b);
		}
		if(a % b == 0){
			printf("%lld\n" ,a);
		}else if(c >= 16 && c <= 18){
			printf("%lld\n" ,min(lcm(a,b),lcm(a - (a % (a - b)) + (a - b),b - (b % (a - b)) + (a - b))));
		}else{
			long long ans = 1e18;
			for(int i = 0;i <= a - b;i++){
				ans = min(ans,lcm(a + i,b + i));
			}
			printf("%lld\n" ,ans);
		}
	}
	return 0;
}
