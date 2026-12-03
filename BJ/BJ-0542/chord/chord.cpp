#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c, T;
ll a, b;

#define calc(k) do{ \
	ll t = (k) - a % (k); \
	if(t == (k)) t = 0; \
	ans = min(ans, (a + t) / __gcd(a + t, b + t) * (b + t)); \
}while(0);

int main(){
#ifndef LOCAL_TEST
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
#endif
	cin >> c >> T;
	while(T --){
		cin >> a >> b;
		if(a == b){ cout << a << endl; continue; }
		if(a > b) swap(a, b);
		ll d = b - a;
		ll ans = LLONG_MAX;
		for(ll i = 1; i * i <= d; i ++){
			if(d % i == 0){
				calc(i);
				if(i * i != d) calc(d / i);
			}
		}
		cout << ans << endl;
	}
}