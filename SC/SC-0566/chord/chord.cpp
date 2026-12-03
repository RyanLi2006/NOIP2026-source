#include <bits/stdc++.h>
using namespace std;
const long long MAXN = 1000050;
const long long inf = LONG_LONG_MAX;
long long c,t,a,b,ans = 1e18;
inline void solve();
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	while (t --){
		solve();
	} 
	return 0;
}
inline void solve(){
	scanf("%lld %lld",&a,&b);
	ans = inf;
	if (a <= 1000 && b <= 1000){
		for (long long i = 0;i <= 50000;i ++){
			ans = min(ans,(a + i) / __gcd(a + i,b + i) * (b + i));
		} 
		printf("%lld\n",ans);
		return ;
	} else if (abs(a - b) == 1){
		printf("%lld\n",a * b);
		return ;
	}
	for (long long i = 0;i <= 50000;i ++){
		ans = min(ans,(a + i) / __gcd(a + i,b + i) * (b + i));
	} 
	printf("%lld\n",ans);
	return ;
}