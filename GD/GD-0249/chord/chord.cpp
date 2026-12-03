#include <bits/stdc++.h>
#define ys puts("Yes")
#define enl putchar('\n')
#define fst first
#define snd second
#define len(l, r) ((r)-(l)+1)
using ll=long long;
using ull=unsigned long long;
using pii=std::pair<ll, int>;
using namespace std;
const int MAX=2e5+10, MAXM=5e3+10, MOD=1e9+7;
const ll INF=1e18;
int cid, tc=1;
ll A, B;
ll ans;
ll calc(ll x) {
	ll t=(A+x-1)/x*x-A;
	return (A+t)/__gcd(A+t, B+t)*(B+t);
}
void INIT() {
	ans=INF;
}
void EXE() {
	if (A>B) swap(A, B);
	if (B%A==0) {
		printf("%lld\n", B);
		return;
	}
	ll t=B-A;
	for (ll i=1;i*i<=t;i++) if (t%i==0) ans=min({ans, calc(i), calc(t/i)});
	printf("%lld\n", ans);
}
void CLEAR() {
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d %d", &cid, &tc);
	while (tc--) {
		scanf("%lld %lld", &A, &B);
		INIT();
		EXE();
		CLEAR();
	}
	return 0;
}