#include<bits/stdc++.h>
#define int long long

using namespace std;
int c,t,a,b;

int gcd(int a,int b){
	if(b == 0) return a;
	return gcd(b,a % b);
}
int lcm(int a,int b){return a / gcd(a,b) * b;}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while(t--){
		scanf("%lld %lld",&a,&b);
		if(a > b) swap(a,b);
		int delta = b - a,x = 1e9;
		for(int i = 1;i * i <= delta;++i)
			if(delta % i == 0){
				if(i - a >= 0) x = min(x,i - a);
				if(delta / i - a >= 0) x = min(x,delta / i - a);
			}
		if(delta) x = min(x,(a + delta - 1) / delta * delta - a);
		if(x != 1e9) printf("%lld\n",lcm(a + x,b + x));
		else printf("%lld\n",lcm(a,b));
	}
	return 0;
}
/*

*/

