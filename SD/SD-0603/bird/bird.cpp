#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll MOD = 1e9 + 7;
const ll N = 5555;
ll c, t;
ll a[N], b[N];

ll qpow(ll a, ll b, ll p){
	if(b == 1) return 1;
	ll res = qpow(a, b / 2, p);
	if(b % 2 != 0) return res * res % p * a % p;
	else return res * res % p; 
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t --){
		ll n, p;
		cin >> n >> p;
		for(ll i = 1;i <= n;i ++){
			cin >> a[i];
		}
		cout << qpow(p, n, MOD) << "\n";
	}
	return 0;
} 
