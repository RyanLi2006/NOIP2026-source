#include <cstdio>
#define INF (0x3f3f3f3f3f3f3f3f) 
#define ll long long

ll c, t, a, b, tmp, ans, i, j;

ll gcd(ll a, ll b){
	while(b){
		ll r = a % b; a = b, b = r;
	}
	return a;
}

ll min(ll a, ll b){
	return a < b ? a : b;
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &c, &t);
	while(t --){
		scanf("%lld%lld", &a, &b), ans = a * b / gcd(a, b);
		if(a < b)
			tmp = b, b = a, a = tmp;
//		printf("*********%d\n", a - b);
		for(i = 1; i * i <= a - b; i ++)
			if(not ((a - b) % i))
				tmp = (b + i - 1) / i * i - b, ans = min(ans, (b + tmp) / i * (a + tmp)),
//				printf("%%%%%%\n"),
				j = (a - b) / i, tmp = (b + j - 1) / j * j - b, ans = min(ans, (b + tmp) / j * (a + tmp));
		printf("%lld\n", ans);
	}
	return 0;
} 