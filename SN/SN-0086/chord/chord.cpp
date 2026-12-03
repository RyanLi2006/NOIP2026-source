// SN-0086 闫家华 高新一中实验中学
#include <bits/stdc++.h>
#define ll long long
using namespace std;

const ll N=32004;
const ll M=31699;

ll c, t;
ll a, b;

ll dgy(ll x, ll y){
	ll yu;
	do{
		yu = x%y;
		x = y;
		y = yu;
	}while(y != 0);
	return x;
}

ll ans(ll x, ll y, ll dlt){
	ll tmp=dlt*(y/dlt+1)-y;
	x += tmp;
	y += tmp;
	x /= dlt;
	return x*y;
}

ll fnd(ll lmt, ll val){
	if(val < lmt){
		return val;
	}
	for(ll p=val/lmt; p>1; p--){
		if(val%p == 0){
			return val/p;
		}
	}
	return val;
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	// loop
	cin >> c >> t;
	while(t--){
		// input
		cin >> a >> b;
		
		// solve
		if(a < b){
			swap(a, b);
		}
		if(a == b){
			cout << a << '\n';
			continue;
		}else if(a - b == 1){
			cout << a*b << '\n';
			continue;
		}else if(a%b == 0){
			cout << a << '\n';
			continue;
		}
		ll dt=a-b;
		ll dg=dgy(a, b);
		dg = dgy(dg, dt);
		a /= dg;
		b /= dg;
		dt /= dg;
		
		// print
		if(a == b){
			cout << a*dg << '\n';
		}else if(a - b == 1){
			cout << a*b*dg << '\n';
		}else if(a%b == 0){
			cout << a*dg << '\n';
		}else{
			cout << ans(a, b, fnd(b, dt))*dg << '\n';
		}
	}
	
	// end
	return 0;
}
