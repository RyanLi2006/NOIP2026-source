#include <bits/stdc++.h>
#define pb push_back
#define int long long
#define il inline
using namespace std;
const int N = 1e6+510, inf = 2e18;

int C, T, a, b;
int p[N], vis[N], cnt;

il int gcd(int a, int b){
	return b ? gcd(b, a % b) : a;
}
il int lcm(int a, int b){
	return a * b / gcd(a, b);
}
//il void prime(int n){
//	for(int i = 2; i <= n; i++){
//		if(!vis[i]){
//			vis[i] = i;
//			p[++cnt] = i;
//		}
//		for(int j = 1; j <= cnt; j++){
//			if(i * p[j] > n) break;
//			vis[i * p[j]] = i;
//		}
//	}
//}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
//	prime(1000000);
	cin >> C >> T; while(T--){
		int ans = inf;
		cin >> a >> b;
		if(a < b) swap(a, b);
		int d = abs(a - b);
		if(d == 1){
			cout << a * b << '\n';
			continue;
		}
		if(a == b || lcm(a, b) == a){
			cout << a << '\n';
			continue;
		}
		vector <int> k;
		k.pb(d);
		for(int i = 2; i * i <= d; i++){
			if(d % i == 0){
				k.pb(i);
				if(d / i != i) k.pb(d / i);
			}
		}
		for(int i = 0; i < (int)k.size(); i++){
			int g = k[i];
			int A = (a + g - 1) / g * g;
			int B = b + (A - a);
			ans = min(ans, lcm(A, B));
//			cout << ans << '\n';
		}
//		for(int i = 0; i <= a * b; i++){
//			int A = a + i, B = b + i;
//			ans = min(ans, lcm(A, B));
//		}
		cout << ans << '\n';
//		for(int i = 0; i < k.size(); i++) cout << k[i] << " ";
	}
	return 0;
}
