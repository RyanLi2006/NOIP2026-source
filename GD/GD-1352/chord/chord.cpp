#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int c, t;
ll a, b;
ll x;
vector<ll> _st[101];
int tot;

void get(ll _p){
	_st[t].push_back(1);
	tot = 1;
	for(ll i = 2; i * i <= _p; i++){
		while(_p % i == 0){
			int _tot = tot;
			for(ll j = 0; j < _tot; j++){
				_st[t].push_back(i * _st[t][j]);
//				cout << i << " " << _st[t][j] << " " << i * _st[t][j] << endl;
				tot++;
			}
			_p /= i;
		}
	}
	if(_p != 1){
		int _tot = tot;
		for(ll j = 0; j < _tot; j++){
			_st[t].push_back(_p * _st[t][j]);
//			cout << _p << " " << _st[t][j] << " " << _p * _st[t][j] << endl;
			tot++;
		}
	}
	sort(_st[t].begin(), _st[t].end());
} 

ll find(const ll &f){
	int l = 0, r = tot;
	while(l < r){
		int mid = ((l + r) >> 1);
		if(_st[t][mid] * x >= f) r = mid;
		else l = mid + 1;
	}
	return _st[t][l] * x;
}

ll gcd(const ll &a, const ll &b){
	if(b == 0) return a;
	return gcd(b, a % b);
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b) swap(a, b);
		ll p = b - a;
		if(p == 0){
			cout << b << endl;
			continue;
		}else if(p == 1){
			cout << a * b << endl;
			continue;
		}
		
		get(p); 
/*
		cout << endl;
		for(int i = 0; i < tot; i++){
			cout << _st[t][i] << " ";
		}
		cout << endl;
*/
		x = 1;
		while(a > _st[t][tot - 1] * x) x++;
//		cout << x << " " << find(a) << endl;
		ll f = find(a);
		cout << f / gcd(f, f + p) * (f + p) << endl;
	}
} 
