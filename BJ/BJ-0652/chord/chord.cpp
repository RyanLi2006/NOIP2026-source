#include <cstdio>
#define swap(a,b) { auto tmp = a; a = b; b = tmp; }
typedef long long ll;
inline ll min(const ll &a, const ll &b){ return a < b ? a : b; }

ll t, a, b, x, ans;
inline ll wk(ll i){
	ll b1 = ((b - 1) / i + 1);
	return b1 * (b1 * i + x);
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%*d %lld", &t);
	while(t--){
		scanf("%lld %lld", &a, &b);
		if(a < b) swap(a, b)
		x = a - b; ans = 0x3f3f3f3f3f3f3f3f;
		if(x == 0){ printf("%lld\n", a); continue; }
		for(ll i = 1; i * i <= x; ++i){
			if(x % i != 0) continue;
			ans = min(ans, wk(i));
			ans = min(ans, wk(x / i));
		}
		printf("%lld\n", ans);
	}
	return 0;
}
