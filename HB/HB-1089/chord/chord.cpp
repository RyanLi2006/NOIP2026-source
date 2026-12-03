#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ll;

ll c, t;
ll a,b;
int tk;

ll gcd(ll a, ll b){
	while(b != 0){
		ll tmp = b;
		b = a % b;
		a = tmp;
	}
	return a;
}

ll lcm(ll a, ll b){
	return a / gcd(a, b) * b;
}

ll zhifen(ll x, ll at){
	ll ans = ULLONG_MAX;
	if(x < a){
		return 0;
	}
	if(x % at == 0){
		return at;
	}
	for(ll i = 1; i * i <= x; ++i){
		if(x % i == 0){
			if(x/i >= at)ans = min(x/i, ans);
			if(i >= at)ans = min(i,ans);
			tk = 1;
		}
	}
	if(ans == ULLONG_MAX)return 0;
	return ans;
}

//main
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	//cout << ULLONG_MAX;
	
	cin >> c>> t;
	for(ll i = 0; i < t; ++i){
		tk = 0;
		cin >> a >> b;
		//if(b == 1000000000 && a == 999999999)cout << lcm(a, b) << "!!!" << endl;
		if(a > b) swap(a, b);
		if(b % a == 0){
			cout << b << endl;
			continue;
		}
		ll delt = b - a;
		ll k = zhifen(delt, a);
		/*
		if(a == 900000001 && b == 999999991){
			cout << k << endl;
			cout << delt << endl;
			cout << lcm(a,b)<<endl;
			cout << tk << endl;
			cout << "!!!" << endl;
		}*/
		if(k == 0){
			ll bei = a / delt + 1;
			ll at = bei * delt;
			ll xt = at - a;
			ll bt = b + xt;
			cout<< lcm(at,bt) << endl;
			continue;
		}
		cout << delt + k << endl;
	}
	return 0;
}
