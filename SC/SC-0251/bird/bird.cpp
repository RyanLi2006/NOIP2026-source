#include <queue>
#include <bits/stdc++.h>
#define int long long
#define ll long long
#define se second
#define fi first
using namespace std;
const int N = 5e3 + 10 , mod = 1e9 + 7;
ll id , T , n , p , a[N] , ans;
ll Pow(ll x , ll y){
	ll ret = 1;
	while (y){
		if (y & 1) ret *= x , ret %= mod;
		x *= x , x %= mod , y >>= 1;
	}
	return ret;
}
signed main(){
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> id >> T;
	while (T --){
		cin >> n >> p;
		for (int i = 1;i <= n;i ++) cin >> a[i];
		ll m = n * (n + 1) / 2;
		for (int i = 0;i <= m;i ++){
			ll x = min(i + 1 , m - i + 1);
			ans += Pow(p , i) * x % mod;
			ans %= mod;
		}
		cout << ans << "\n";
	}
	return 0;
}
/*
0 1
3
*/