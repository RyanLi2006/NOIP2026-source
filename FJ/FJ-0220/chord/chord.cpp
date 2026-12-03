#include <bits/stdc++.h>
using namespace std;
const long long inf = 1ll << 62;
long long a,b,c,x,p,ans;
long long gcd(long long x,long long y){
	if(x > y) swap(x,y);
	if(x == 0) return y;
	return gcd(y % x,x);
}
void work(){
	scanf("%lld%lld",&a,&b);
	if(a < b) swap(a,b);
	if(a == b){
		printf("%lld\n",a);
		return;
	}
	c = a - b;
	ans = a * b / gcd(a,b);
	for(long long i = 1; i * i <= c; i++){
		if(c % i) continue;
		p = c / i;
		x = (((b - 1) / p + 1) * p) - b;
		ans = min(ans,(a + x) * (b + x) / p);
	}
	printf("%lld\n",ans);
}
int T,C;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--) work();
	return 0;
}
