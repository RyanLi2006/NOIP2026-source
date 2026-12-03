#include<cstdio>
#include<algorithm>
using namespace std;
int c, t;
long long a, b;
long long gcd(long long x, long long y){
	if(x == 0)return y;
	return gcd(y % x, x);
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while(t--){
		scanf("%lld%lld", &a, &b);
		if(a == b){
			printf("%lld\n", a);
			continue;
		}
		if(a > b)swap(a, b);
		long long t = b - a, ta, tb, ans = 1e18 + 1;
		for(int i = 1; i * i <= t; i++){
			if(t % i != 0)break;
			ta = (a + i - 1) / i * i;
			tb = (b + i - 1) / i * i;
			ans = min(ans, ta / gcd(ta, tb) * tb);
			i = t / i;
			ta = (a + i - 1) / i * i;
			tb = (b + i - 1) / i * i;
			ans = min(ans, ta / gcd(ta, tb) * tb);
			i = t / i;
		}
		printf("%lld\n", ans);
	}
	return 0;
}
