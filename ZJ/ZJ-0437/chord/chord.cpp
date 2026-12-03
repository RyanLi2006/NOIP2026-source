#include <bits/stdc++.h>

using namespace std;

const int N = 1e6 + 10;
const long long INF = 0x3f3f3f3f3f3f3f3f;

int C, T;
int a, b;
long long ans;

void solve() {
	scanf("%d %d", &a, &b);
	if(a > b) swap(a, b);
	int c = b - a; ans = (long long)a * b;
	if(c == 0) {
		printf("%lld\n", a);
		return ;
	}
	for (int i = 1; i * i <= c; ++i) {
		if(c % i == 0) {
			int x = i, lx = ceil((double)a / x);
			ans = min(ans, ((long long)x * lx - a + b) * lx);
			x = c / i, lx = ceil((double)a / x);
			ans = min(ans, ((long long)x * lx - a + b) * lx);
		}
	}
	printf("%lld\n", ans);
	return ;
}

int main() {
	freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
	scanf("%d %d", &C, &T);
	while(T--) solve();	
	return 0;
}
