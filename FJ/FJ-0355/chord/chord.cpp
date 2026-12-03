#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const double eps = 1e-3;

inline ll qread(){
	ll x = 0;
	char c = getchar();
	for(;!isdigit(c);c=getchar());
	for(;isdigit(c);c=getchar()) x= x*10+c-48;
	return x;
}

inline void qwrite(ll x){
	if(x == 0){
		putchar('0');
		return;
	}
	if(x < 0){
		putchar('-');
		x *= -1;
	}
	int b[20], l = 0;
	while(x){
		b[l++] = x % 10;
		x /= 10;
	}
	while(l--){
		putchar(b[l] + '0');
	}
}

bool isPrime(int x){
	if(x == 0|| x == 1) return false;
	if(x == 2) return true;
	if(x % 2 == 0) return false;
	for(int i = 3; i*i<x; i++){
		if(x % i == 0) return false;
	}
	return true;
}

void process(){
	ll a = qread(), b = qread();
	if(a > b) swap(a, b);
	if(b % a == 0){
		qwrite(b);
		return;
	}
	if(b - a == 1){
		qwrite(a * b);
		return;
	}

	ll base = b - a, ans = -1, l = 2, r = 1e18;
	while(l <= r){
		ll k = (r - l) / 2 + l;
		if(b > k * a && base % (k - 1) == 0 && base / (k - 1) > a){
			ans = base + base / (k - 1);
			l = k + 1;
		}
		else r = k - 1;
	}
	
	qwrite(ans);
}

int main(){
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c = qread(), T = qread();
	while(T--) process();
	
	return 0;
	
}
