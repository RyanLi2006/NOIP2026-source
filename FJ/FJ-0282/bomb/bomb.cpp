#include <iostream>
#define int long long 
using namespace std;
const int maxn = 1e6 + 5, mod = 1e7 + 7;
int a[maxn], b[maxn], u[maxn], v[maxn];
int gcd(int a, int b){
	if(b == 0) return a;
	return gcd(b, a % b);
}
signed main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	int c, t;
	cin >> c >> t;
	while(t--){
		int n, q, cnt = 0, sum = 0;
		cin >> n >> q;
		for(int i = 1; i <= n; i++) 
			cin >> a[i] >> b[i];
		for(int i = 1; i < n; i++)
			cin >> u[i] >> v[i];
		for(int i = 1; i < n; i++){
			cnt = (cnt + (a[i] * b[i] % mod) + (a[i + 1] ^ u[i] + b[i + 1] ^ v[i]) + (u[i] * v[i] % mod)) % mod;
		}
		while(q--){
			int w, r;
			cin >> w >> r;
			sum = cnt ^ w & r;
			cout << gcd(sum, cnt) << ' ';
		}
		cout <<'\n';
	}
	return 0;
}
