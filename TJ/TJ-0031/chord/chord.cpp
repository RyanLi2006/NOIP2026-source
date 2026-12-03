#include<bits/stdc++.h>
using namespace std;

int n, m, k, l, c, T;
long long a, b;

inline void bu(){
	long long ans = 1e18;
	for(int i = 0;i <= 10000;i++){
		ans = min(ans, ((a + i) * (b + i) / __gcd((a + i), (b + i))));
	}
	printf("%lld", ans);
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T--){
		scanf("%lld%lld", &a, &b);
		if(min(a, b) + 1 == max(a, b) || min(a, b) == 1){
			printf("%lld\n", a * b);
			continue;
		}
		if(max(a, b) % min(a, b) == 0 || a == b){
			printf("%lld\n", max(a, b));
			continue;
		}
		if(a <= 10000 && b <= 10000){
			bu();
			continue;
		}
	}
}
