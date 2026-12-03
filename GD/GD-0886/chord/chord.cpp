#include<bits/stdc++.h>
using namespace std;
typedef long long ll; 
ll c, a, b;
void solve(){
	cin >> a >> b;
	if(c >= 10 && c <= 12){
		cout << a * b << "\n";
	}
	else{
		ll ans = LLONG_MAX;
		if(a > b)
			swap(a, b);
		for(ll i = 0; i <= (b - a + 1); i++){
			ans = min(ans, (a + i) * (b + i) / __gcd(a + i, b + i));
		}
		cout << ans << "\n";
	}
	
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chrod.out", "w", stdout);
	int T;
	cin >> c >> T;
	while(T--){
		solve();
	}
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
