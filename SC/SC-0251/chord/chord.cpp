#include <queue>
#include <bits/stdc++.h>
#define int long long
#define ll long long
#define se second
#define fi first
using namespace std;
const int N = 1e5 + 10;
ll id , T , a , b;
ll up(ll x , ll y){
	if (x % y == 0) return x / y;
	return x / y + 1;
}
signed main(){
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> id >> T;
	while (T --){
		cin >> a >> b;
		if (a > b) swap(a , b);
		if (b % a == 0){
			cout << b << "\n";
			continue;
		}
		ll x = b - a , ans = 1e18;
		for (int i = 1;i * i <= x;i ++){
			if (x % i == 0){
				ans = min(up(a , i) * up(b , i) * i , ans);
				ans = min(up(a , x / i) * up(b , x / i) * (x / i) , ans);
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
/*
0 1
398999 1198999
1111
*/