#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
#define fi first
#define se second
#define sizf(x) ((int)(x).size())
#define printe(...) fprintf(stderr, __VA_ARGS__)
inline ll read(void) {
    ll x=0,f=1; int ch;
    while (!isdigit(ch=getchar())) if (ch=='-') f=-1;
    for (;isdigit(ch);ch=getchar()) x=(x<<1)+(x<<3)+ch-'0';
    return x*f;
}

bool Mst;

bool Med;

int main(void)
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int cid = read(); int test = read();
	while (test--) {
		ll a = read(); ll b = read();

		if (b == a) {
			printf("%lld\n", a);
			continue;
		}

		if (a > b) swap(a, b);

		ll ans = a / __gcd(a, b) * b;

		b -= a;
		auto chk = [&] (ll d) {
			ll k = (a - 1) / d + 1;
			ans = min(ans, k * (k * d + b));
			// printf("d=%lld %lld\n", d, k * (k * d + b));
		};

		for (int i = 1; 1ll * i * i <= b; i++) {
			if (b % i == 0) {
				chk(i);
				if (b / i != i) chk(b / i);
			}
		}
		printf("%lld\n", ans);
	}
    printe("Mem : %lf MB\n", abs(&Med - &Mst) / 1024.0 / 1024.0);
    printe("Time: %lf ms\n", 1000.0 * clock() / CLOCKS_PER_SEC);
    return 0;
}
