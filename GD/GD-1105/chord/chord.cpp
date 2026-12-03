#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll inf = 9e18;
int Case, Task;
ll a, b;
ll solve(ll p){
	ll x = (a % p == 0 ? 0 : p - a % p);
	return (a + x) * (b + x) / p;
}
void Main(){
	cin >> a >> b;
	if(a == b){
		printf("%lld\n", a);
		return;
	}
	if(a > b) swap(a, b);
	ll d = b - a;
	ll ans = inf;
	for(ll i = 1; i * i <= d; i++){
		if(d % i == 0){
			ans = min(ans, solve(i));
			if(i * i != d) ans = min(ans, solve(d / i));
		}
	}
	printf("%lld\n", ans);
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> Case >> Task;
	while(Task--) Main();
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
