#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll xn = 500005, xnln = 20000100;
ll c, t, n, q, a[xn], x[xn];

inline ll fd(ll yy){
	if(yy > x[n]) return n + 1ll;
	ll l = 1, r = n, md, ans;
	while(l <= r){
		md = (l + r) >> 1;
		if(x[md] < yy) l = md + 1;
		else if(x[md] == yy) return md;
		else { ans = md; r = md - 1; }
	}
	return ans;
}

struct Clg{
	ll b, y, r, id;
	inline void gt(ll i){
		scanf("%lld %lld %lld", &b, &y, &r);
		ll tmp = fd(y); r -= x[tmp] - y; y = tmp; id = i;
	}
	inline bool operator < (const Clg &c) const {
		if(y == c.y) return r < c.r;
		return y < c.y;
	}
}nm[xn];

int main(){
	freopen("brave.in", "r", stdin); freopen("brave.out", "w", stdout);
	scanf("%lld %lld", &c, &t);
	while(t--){
	scanf("%lld %lld", &n, &q);
	for(ll i = 1; i <= n; ++i) scanf("%lld", a + i);
	for(ll i = 1; i <= n; ++i) scanf("%lld", x + i);
	for(ll i = 1; i <= q; ++i) nm[i].gt(i);
	x[0] = -100000000000000009; x[n + 1] = 100000000000000009;
//	for(int i = 1; i <= q; ++i){ printf("%lld %lld %lld\n", nm[i].b, nm[i].r, nm[i].y); }
	for(ll i = 1; i <= q; ++i){
		ll j = nm[i].y, fst[2] = {j - 1, j}; int dir = 1; bool ist[2] = {false, false};
		while(nm[i].r >= 0){
			if((dir == 1 && j > n) || (dir == 0 && j < 1)) break;
			if(nm[i].b < a[j]){
				if(ist[dir] && j == fst[dir]) break;
				fst[dir] = j; ist[dir] = true; dir = 1 - dir;
				nm[i].r -= abs(x[j] - x[fst[dir]]); j = fst[dir];
			}
			else{
				nm[i].b += a[j];
				if(dir == 1){
					++j; nm[i].r -= x[j] - x[j - 1];
				}else{
					--j; nm[i].r -= x[j + 1] - x[j];
				}
			}
		}
		printf("%lld ", nm[i].b);
	}
	putchar(012);
	}
	return 0;
}
