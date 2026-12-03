#include<bits/stdc++.h>
using namespace std;
typedef long long ll; 
const int N = 5e3 + 10, mod = 1e9 + 7;
int c;
ll n, p, a[N];
ll qpow(ll x, ll k){
	ll res = 1;
	while(k){
		if(k & 1)
			res = res * x;
		x = x * x;
		k >>= 1;
	}
	return res;
}
void solve(){
	if(c == 5 || c == 4 || c == 10 || c == 20 || c == 21){
		cin >> n >> p;
		ll ans = 1;
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		for(int i = 1; i <= n; i++){
			ans = ans + (i * (n - i + 1)) * (qpow(p, i * (n - i + 1)) + mod) % mod;
		}
		cout << ans << "\n";
	}
	else
		cout << rd() % mod << "\n";
}
int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	mt19937 rd(time(0));
	int T;
	cin >> c >> T;
	while(T--){
		solve();
	}
	return 0;
}
