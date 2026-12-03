#include<iostream>
using namespace std;
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while(t--){
		long long a, b;
		scanf("%lld%lld", &a, &b);
		if(a==b){
			printf("%lld\n", a);
			continue;
		}
		if(a<b)swap(a, b);
		long long k=a-b;
		if(k>=b){
			long long ans=0;
			for(long long i=b;i*i<=k;i++)if(k%i==0){
				ans=i;
				break;
			}
			if(ans){
				printf("%lld\n", k+ans);
				continue;
			}
			for(int i=1;i<=min(k/i, k/b);i++)if(k%i==0)ans=k/i;
			printf("%lld\n", k+ans);
		}else printf("%lld\n", ((a+k-1)/k)*((b+k-1)/k)*k);
	}
	return 0;
}
