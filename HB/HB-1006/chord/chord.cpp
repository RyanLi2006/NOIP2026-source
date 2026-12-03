#include<bits/stdc++.h>
using namespace std;
#define int long long
int ct,t;
int gcd(int a,int b){
	if(a<b) swap(a,b);
	while(b){
		int c=a%b;
		a=b;b=c;
	}
	return a;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&ct,&t);
	int a,b;
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a>b)  swap(a,b);
		if(b-a==1){
			printf("%lld\n",b*a);
			continue;
		}
		if(b==a){
			printf("%lld\n",a);
			continue;
		}
		if(b%a==0){
			printf("%lld\n",b);
			continue;
		}
		int c=b-a,mi=4e18;
		for(int i=1;i<=sqrt(c);i++){
			if(c%i==0){
				int ap,bp;
				if(a%i) ap=i*(a/i+1);
				else ap=a;
				bp=b+ap-a;
				mi=min(mi,ap*bp/gcd(ap,bp));
				int j=c/i;
				if(a%j) ap=j*(a/j+1);
				else ap=a;
				bp=b+ap-a;
				mi=min(mi,ap*bp/gcd(ap,bp));
			}
		}
		printf("%lld\n",mi);
	}
	return 0;
}
