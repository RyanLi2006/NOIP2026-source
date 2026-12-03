#include <bits/stdc++.h>
#define ll long long
ll gcd(ll a,ll b){
	if(!b) return a;
	return gcd(b , a % b);
}
ll as;
ll a, b;
void chk(ll x){
	if(x < 0) return ;
	ll v = ((a + x) / (gcd(a + x ,b + x))) * (b + x);
	as = std::min(as , v);
	return ;
}
void solve(){
	scanf("%lld%lld", &a, &b);
	if(a == b){
		printf("%lld\n", a);
		return ;
	}
	as = (a / gcd(a , b)) * b;
	if(a < b) {
		std::swap(a , b);
	}
	chk(1ll);
	ll c = (a - b);
	for(ll i = 1 ; i * i <= c ; ++ i){
		if(c % i == 0){
			if(i * i == c){
				ll w1 = (i * i);
				if(w1 > b) chk(w1 - b);
			}
			else {
				ll w1 = (i);
				ll w2 = (c / i);
				if(w1 > b) chk(w1 - b);
				if(w2 > b) chk(w2 - b);
			}
		}
	}
	ll k = (b / c); // 
	for(ll p = k - 2ll ; p <= k + 2ll ; ++ p)
		chk(p * c - b);
	printf("%lld\n",as);
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t; scanf("%d%d", &c, &t);
	while(t --) solve();
} 
/*
10999998900
900000001 999999991
99999990
over 9:10
*/
