#include <bits/stdc++.h>
using namespace std;

int main() {
	freopen("brave10.out", "r", stdin);
	long long x = 0, k;
	while (scanf("%d", &k) != EOF) x ^= k;
	printf("%lld\n", x);
	return 0;
}
