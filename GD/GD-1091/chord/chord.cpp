//#include <bits/stdc++.h>
#include <iostream>
#include <algorithm>
#include <cstdio>
#include <cmath>
#define ll long long
using namespace std;
int C, T;
ll a, b;

ll gcd(ll a, ll b){
	if(b == 0) return a;
	return gcd(b, a % b);
}

/*
void solve(){
	cin >> a >> b;
	ll g = abs(a - b);
	if(g == 0){
		cout << a << '\n';
		return;
	}
	cout << "g:" << g << '\n';
	if(a >= g){
		ll k = (a + g - 1) / g;
		ll x = k * g - a;
		cout << "x:" << x << '\n';
		cout << (a + x) / gcd(a + x, b + x) * (b + x) << '\n';
	}
	else{
		
	}
}
*/

void solve(){
	cin >> a >> b;
	if(a > b) swap(a, b);
	ll g = b - a;
	if(g == 0){
		cout << a << '\n';
		return;
	}
	ll minn = a / gcd(a, b) * b;
	
	for(ll i = 1; i * i <= g; ++i){
		if(g % i == 0){
			ll x = i - a % i;
			minn = min(minn, (a + x) / gcd(a + x, b + x) * (b + x));
			x = g / i - a % (g / i);
			minn = min(minn, (a + x) / gcd(a + x, b + x) * (b + x));
		}
	}
	cout << minn << '\n';
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	
	cin >> C >> T;
	while(T--){
		solve();
	}
	return 0;
}
/*
先找到某个p使得a%p==b%p 

*/
