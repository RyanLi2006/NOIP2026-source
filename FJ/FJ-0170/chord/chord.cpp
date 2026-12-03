#include<bits/stdc++.h>
using namespace std;
using ll = unsigned long long;

int c, t;
ll a, b, x, cnt, noww;

ll gcd (ll aa, ll bb){
	ll cc;
	while(aa % bb != 0){
		cc = aa % bb;
		aa = bb;
		bb = cc;
	}
	return bb;
}

ll ask (ll ex, ll a, ll b){
	if(a % ex == 0) return cnt;
	ex -= a%ex;
	return (a+ex) / gcd (a+ex, b-a) * (b+ex);
}

int main (){
	
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	while (t--){//cout << "eee\n";
		cin >> a >> b;
		if (a > b) swap (a, b);
		//cout << gcd (a, b) <<endl;
		cnt = a / gcd (a, b) * b;
		x = b - a;
		//cout << "eee\n";
		for (ll i = 1; i * i <= x; i++){
			if (x % i == 0){
				cnt = min (cnt, min (ask (i, a, b), ask(x/i, a, b)));
			}
		}
		cout << cnt << "\n";
	}
	return 0;
}
