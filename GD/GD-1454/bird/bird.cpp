//bird

#include <stdio.h>

int n, p, doHasNum[5145];
const int MOD = 1e9 + 7; 
unsigned long long ans = 0;

unsigned long long qpow(unsigned long long a, int b) {
	unsigned long long x = 1;
	a %= MOD;
	while(b > 0) {
		if(b % 2 == 1) x = (x * a) % MOD;
		a = (a * a) % MOD;
		b >>= 1;
	}
	return x % MOD;
}

void dfs(int x, int lstnum, int sum) {
	if(x == n + 1) {
		ans += qpow(p, sum);
		return ;
	}
	if(doHasNum[x] == 0) {
		dfs(x + 1, 0, sum);
	}
	int i;
	for(i = 1; i <= x; i += 1) {
		dfs(x + 1, x, sum + x);
	}
	return ;
} 

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	scanf("%d %d", &c, &t);
	while(t--) {
		scanf("%d %d", &n, &p);
		int i, hasNum = 0;
		for(i = 1; i <= n; i += 1) {
			int x;
			scanf("%d", &x);
			hasNum += (x != 0);
			doHasNum[i] = (x != 0);
		}
		ans = 0;
		if(p == 1) {
			ans = (qpow(n, hasNum) * qpow(n + 1, n - hasNum)) % MOD;
			printf("%llu\n", ans);
		}
		else {
			dfs(1, 0, 0);
			printf("%lld\n", ans);
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
