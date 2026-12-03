#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100010;
int c, T, a, b, v[N], v2[N];
void solve() {
	scanf("%d%d", &a, &b);
	if(a < b) swap(a, b);
	if(a == b) {
		printf("%d\n", a);
		return;
	}
	int x = a - b, top = 0, top2 = 0;
	for(int i = 1; i <= x / i; i ++)
		if(!(x % i)) {
			v[top ++] = i;
			if(i != x / i) v2[++ top2] = x / i;
		}
	for(int i = top2; i; i --) v[top ++] = v2[i];
	ll res = (ll)a / __gcd(a, b) * b;
	for(int i = 0; i < top; i ++) {
		int d = x / v[i], m = (a + v[i] - 1) / v[i], n = (b + v[i] - 1) / v[i];
		if(m > n + d) n = m - d;
		else m = n + d;
		while(__gcd(n, d) > 1) m ++, n ++;
		if((__int128)m * n * v[i] < 1000000000000000001) res = min(res, (ll)m * n * v[i]);
	}
	printf("%lld\n", res);
}
int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T --) solve();
	return 0;
}