#include <bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b){
	if(b==0) return a;
	return gcd(b,a%b);
}
long long lcm(int a,int b){
	return 1ll*a/gcd(a,b)*b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		int a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b){
			swap(a,b);//a<=b;
		}
		if(b==a+1){
			printf("%lld\n",1ll*a*b);
			continue;
		}
		if(a==b){
			printf("%lld\n",1ll*a);
			continue;
		}
		if(a==1){
			printf("%lld\n",b);
			continue;
		}
		int c=b-a;
		if(c<a){
			int x=((a+c-1)/c)*c-a;
			printf("%lld\n",lcm(a+x,b+x));// << '\n';
		}
		else{
			int x=0;
			for(int i=1;i*i<=c;++i){
				if(c%i==0&&((c/i)>=a)){
					x=(c/i-a);
				}
			}
			for(int i=1;i*i<=c;++i){
				if(c%i==0&&(i>=a)){
					x=i-a;
					break;
				}
			}
			printf("%lld\n",lcm(a+x,b+x));
		}
	}
	return 0;
}
