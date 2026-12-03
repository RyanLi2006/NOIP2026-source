// 100 pts
#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using db = double;
using pii = pair<int, int>;

int c, t;
int a, b;
int d;
ll ans;

void work_t () {
	scanf("%d%d", &a, &b);
	d = abs(a - b);
	ans = 1ll*a*b/__gcd(a, b);
	for (int i = 1; 1ll*i*i <= d; ++i) {
		if (d%i) {continue;}
		int x = (i - b%i)%i;
		ans = min(ans, 1ll*(a + x)*(b + x)/i);
		int j = d/i;
		int y = (j - b%j)%j;
		ans = min(ans, 1ll*(a + y)*(b + y)/j);
	}
	printf("%lld\n", ans);
}
int main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &t);
	while (t--) {work_t();}
	return 0;
}