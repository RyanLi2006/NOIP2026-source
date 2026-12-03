#include <bits/stdc++.h>
using namespace std;
long long a,b;
int c,t;
long long gcd(long long x,long long y){
	if(y==0)return x;
	return gcd(y,x%y);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&t);
	if(c>=16&&c<=18){
		while(t--){
			scanf("%lld %lld",&a,&b);
			if(a<b)swap(a,b);
			if(a-b==1){
				printf("%lld\n",b*a);
				continue;
			}
			if(a%b==0){
				printf("%lld\n",a);
				continue;
			}
			long long n=a-b;
			a=((a-1)/n+1)*n;
			printf("%lld\n",a*(a-n)/gcd(a,a-n));
		}
		return 0;
	}
	while(t--){
		scanf("%lld %lld",&a,&b);
		if(a<b)swap(a,b);
		if(a-b==1){
			printf("%lld\n",b*a);
			continue;
		}
		if(a%b==0){
			printf("%lld\n",a);
			continue;
		}
		long long ans=a*b/gcd(a,b);
		for(int i=1;i<=a-b;i++){
			ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
		}
		printf("%lld\n",ans);
	}
	return 0;
}
