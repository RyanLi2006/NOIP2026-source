#include <bits/stdc++.h>
using namespace std;
#define SHIH_SSU 0
typedef long long ll;

inline ll Gcd(ll x, ll y){
	return y ? Gcd(y, x % y) : x;
}

void Sol(){
	ll a, b; cin >> a >> b;
	
	if(b > a) swap(a, b);
	if(a == b || a % b == 0){
		cout << a << '\n';
		return ;
	}
	if(a - b == 1LL){
		cout << a * b << '\n';
		return ;
	}
	
//	ll p = Gcd(a, b); a /= p; b /= p;
	
//	cout << a << ' ' << b << '\n';

//	if(a == b || a % b == 0){
//		cout << p * a << '\n';
//		return ;
//	}
//	if(a - b == 1LL){
//		cout << p * a * b << '\n';
//		return ;
//	}

	ll d = a - b, Ans = a * b / Gcd(a, b);
	
	for(ll i = 1LL; i * i <= d; i ++){
		if(d % i == 0){
			ll A = a + (d / i) - (a % (d / i));
			ll B = b + (d / i) - (b % (d / i));
			ll _p = Gcd(A, B);
			Ans = min(Ans, A * B / _p);
			if(i == 1) continue;
			A = a + i - (a % i);
			B = b + i - (b % i);
			_p = Gcd(A, B);
			Ans = min(Ans, A * B / _p);
		} 
	}
	
	cout << Ans << '\n';
}

int main(){
//	freopen("chord6.in", "r", stdin);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	
	int c, t; cin >> c >> t;
	while(t --) Sol();
	
	return SHIH_SSU;
}
