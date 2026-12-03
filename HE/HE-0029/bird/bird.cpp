#include<bits/stdc++.h>

using namespace std;
//bool ST;
#define ll long long
const int maxn = 3e5 + 5;
const ll mod = 1e9 + 7;
int c, T;
ll p[maxn];
ll binpow(ll x, ll y) {
	ll res = 1;
	while(y) {
		if (y & 1) {
			res = res * x % mod;
		}
		x = x * x;
		y >>= 1;
	}
	return res;
}
void coder() {
	cin >> c >> T;
	while (T--) {
		int n, p;
		cin >> n >> p;
		for (int i = 1; i <= n; ++i) {
			int a;
			cin >> a;
		} 
		cout << binpow(2, n) << '\n';
	}
} 


//bool ED;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	//cerr << (fabs(&ED - &ST) / 1024.0 / 1024.0) << "MB\n";
	
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	
	coder();
	
	return 0;
}
