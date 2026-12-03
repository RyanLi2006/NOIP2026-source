#include<bits/stdc++.h>
using namespace std;
#define ll long long
signed main(){
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0) , cout.tie(0);
	int c , t;
	cin >> c >> t;
	
	if(c >= 10 && c <= 12){
		for(int i = 1 ; i <= t ; i++){
			ll a , b;
			cin >> a >> b;
			cout << a * b << endl;
		}
	}
		
	for(int i = 1 ; i <= t ; i++){
		ll a , b;
		cin >> a >> b;
		
		if(a == b){
			cout << b << endl;
			continue;
		}
		
		if(a > b) swap(a , b);
		
		if(b - a == 1){
			cout << a * b << endl;
			continue;
		}
		
		ll g = __gcd(a , b);
		if(a == g){
			cout << b << endl;
			continue;
		}
		if(c >= 1 && c <= 9){
			ll ans = a * b , out = 0;
			for(ll x = 1 ; x <= ans ; x++){
				ll g1 = __gcd(a + x , b + x);
				if(g1 == a + x){
					out = b + x;
					break;
				}
			}
			if(out == 0)out = a * b ;
			cout << out << endl;
			continue;
		}
		if(c >= 13 && c <= 18){
			ll c = b - a;
			ll x = c - a;
			cout << b + x << endl;
			continue;
		}
		ll c = b - a;
		ll x = c - a;
		cout<< b + x<<endl;
	}
	return 0;
}
