#include<bits/stdc++.h>
using namespace std;
typedef long long intl;
intl c,t,a,b;
intl gcd(intl a,intl b){
	if(b==0)return a;
	return gcd(b,a%b);
}
intl x(intl a,intl k){
	return (a+k-1)/k*k-a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		intl d=b-a,ans=1e18;
		if(a==b){
			printf("%lld\n",a);
			continue;
		} 
		for(int i=1;i<=sqrt(d);i++){
			if(d%i==0){
				intl p=x(a,i),q=x(a,d/i);
				ans=min(ans,(a+p)*(b+p)/gcd(a+p,b+p));
				ans=min(ans,(a+q)*(b+q)/gcd(a+q,b+q));
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
