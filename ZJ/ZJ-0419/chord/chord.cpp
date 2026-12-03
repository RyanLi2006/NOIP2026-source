#include <bits/stdc++.h>
using namespace std;
long long f(long long a,long long b,long long n){
	return ((a-1)/n+1)*((b-1)/n+1)*n;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b){
			swap(a,b);
		}
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		long long k = b-a;
		long long ans = min(a*b,f(a,b,k));
		for(int i = 2;i <= sqrt(k);i++){
			if(k%i==0){
				ans = min(ans,f(a,b,i));
				ans = min(ans,f(a,b,k/i));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}