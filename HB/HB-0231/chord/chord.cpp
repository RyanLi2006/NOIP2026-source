#include <bits/stdc++.h>

using namespace std;

int c, T;

int gcd(int a, int b){
	if (!b)
		return a;
	return gcd(b, a % b);
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while (T--){
		int a, b;
		scanf("%d%d", &a, &b);
		if (a > b)
			swap(a, b);
		int sum = b - a;
		if (!sum){
			printf("%d\n", b);
			continue;
		}
		long long ans = a * 1LL * b / gcd(a, b);
		for (int i = 2; i * i <= sum; i++)
			if (!(sum % i)){
				int k = (sum / i) - (a % (sum / i));
				ans = min(ans, (a + k) * 1LL * (b + k) / gcd(a + k, b + k));
			}
		int k = sum - (a % sum);
		printf("%lld\n", min(ans, (a + k) * 1LL * (b + k) / gcd(a + k, b + k)));
	}
	return 0;
}