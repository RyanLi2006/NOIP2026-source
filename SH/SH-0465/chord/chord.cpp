#include <iostream>
#include <cstdio>
#include <cmath>
#include <algorithm>
#include <vector>
#define ll long long
using namespace std;
ll _, T, a, b;
vector <ll> P;

inline void sep(ll x){
	for(ll i = 1; i * i <= x; i ++){
		if(x % i == 0)P.push_back(i);
	}
}

inline ll solve(ll t){
	ll le = t - (b % t), _b = b, _a = a;
	if(le != t)_b += le, _a += le;
	return (_a / t) * (_b / t) * t;
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld %lld", &_, &T);
	while(T --){
		scanf("%lld %lld", &a, &b);
		if(a > b)swap(a, b);
		ll c = b - a;
		if(!c){
			cout << a << endl;
			continue;
		}
		ll ans = 1e18;
		P.clear();
		sep(c);
		for(ll t : P){
			ans = min(ans, solve(t));
			ans = min(ans, solve(c / t));
		}
		cout << ans << endl;
	}
	return 0;
}
