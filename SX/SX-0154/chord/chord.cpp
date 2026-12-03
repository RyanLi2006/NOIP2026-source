#include <bits/stdc++.h>
using namespace std;
int read_int(){int x;scanf("%d", &x);return x;}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	read_int();int t = read_int();
	while (t--){
		int a,b;
		scanf("%d%d", &a, &b);
		if (a == b){
			printf("%d\n", a);
			continue;
		}
		int c = abs(a - b);
		long long ans = LLONG_MAX;
		for (int i = 1;i * i <= c;i++)
			if (c % i == 0){
				ans = min(ans,1LL * ((a + i - 1) / i) * ((b + i - 1) / i) * i);
				int j = c / i;
				ans = min(ans,1LL * ((a + j - 1) / j) * ((b + j - 1) / j) * j);
			}
		printf("%lld\n", ans);
	}
	return 0;
}