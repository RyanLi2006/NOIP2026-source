#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int lcm(int x,int y){
	return x/__gcd(x,y)*y;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a==b){
			printf("%lld\n",a);
			continue;
		}
		if(a>b)swap(a,b);
		int x=b-a,mn=1e18;
		for(int i=1;i*i<=x;i++){
			if(x%i==0){
				mn=min(mn,lcm((a-1)/i+1,(b-1)/i+1)*i);
				int p=x/i;
				mn=min(mn,lcm((a-1)/p+1,(b-1)/p+1)*p);
			}
		}
		printf("%lld\n",mn);
	}
	
	return 0;
}
