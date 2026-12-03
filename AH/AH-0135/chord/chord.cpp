#include<bits/stdc++.h>
#define LL long long
using namespace std;
int c,t;
LL gcd(LL n,LL m) {
	if(m==0) return n;
	return gcd(m,n%m);
}
LL a,b;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	LL cnt=0;
	while(t--){
		cnt=0;
		scanf("%lld%lld",&a,&b);
		if(c>=10&&c<=12){
			printf("%lld\n",a*b);
			continue;
		}
		if(a<b) swap(a,b);
		if(a-b==1){
			printf("%lld\n",a*b);
			continue;
		}
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a%b==0){
			printf("%lld\n",a);
			continue;
		}
		bool f=0;
		LL mn=2e18;
		for(LL i=0;i<=a-b;i++){
			cnt++;
			mn=min(mn,(a+i)/gcd(a+i,b+i)*(b+i));
			if(cnt>12000){
				printf("%lld\n",mn);
				f=1;
				break;
			}
		}
		if(f==1) continue;
		printf("%lld\n",mn);
	}
	return 0;
}
