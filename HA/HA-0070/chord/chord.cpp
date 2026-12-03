#include<bits/stdc++.h>
using namespace std;

//#define int long long
#define ll long long
ll a, b;

inline ll gcd(ll a, ll b){
	return (b == 0) ? a : gcd(b, a % b);
}

inline ll lcm(ll a, ll b){
	return a / gcd(a, b) * b;
}

inline bool check(ll x){
	if(x == 2) return 1;
	for(ll i = 2;i * i <= x;i ++){
		if(x % i == 0) return false;
	}
	return true;
}

inline void solve(){
//	cout << 999999991 - 900000001;
////	cout << 57 + 12 << '\n';
	cin >> a >> b;
	if(a > b) swap(a, b);
	if(a == b){
		cout << a << '\n';
		return;
	}
	else if(a == 1){
		cout << b << '\n';
		return;
	}
	ll dlt = b - a;
	if(dlt == 1){
		cout << a * b << '\n';
		return;
	}
	else if(check(dlt)){
		cout << dlt * 2 << '\n';
		return;
	}
	ll mn = 1e18;
	for(ll x = 0;x <= 10000;x ++){
		mn = min(mn, lcm(a + x, b + x));
		ll op = dlt * x;
		if(op > b){
			ll add = op - b;
			ll A = a + add, B = b + add;
			mn = min(mn, lcm(A, B));
		}
	}
	cout << mn << '\n';
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0) -> ios::sync_with_stdio(0);
	int c, t; cin >> c >> t;
	while(t --) solve();
	return 0;
} 
