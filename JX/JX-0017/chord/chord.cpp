#include <iostream>
#define ll long long
using namespace std;
int c, T;
ll sol(ll a, ll b, ll x){
    ll p = a % x;
    ll d = (p ? x - p : 0);
    return (a + d) / x * (b + d);
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin >> c >> T;
    while(T--){
	ll a, b;
	cin >> a >> b;
	if(a == b){
	    cout << a << '\n';
	    continue;
	}
	ll d = (a > b ? a - b : b - a);
	ll ans = 0x3f3f3f3f3f3f3f3f;
	for(ll i = 1;i * i <= d;i++){
	    if(d % i == 0){
		ans = min(ans, min(sol(a, b, i), sol(a, b, d / i)));
	    }
	}
	cout << ans << '\n';
    }
    return 0;
}
