#include <iostream>
#include <cmath>
#include <vector>
#define int long long
using namespace std;
const int inf = 5e18;
void solve() {
	int a , b , ans = inf ; cin >> a >> b;
	if(a < b) swap(a , b);
	int d = a - b;
	if(d == 0) {
		cout << a << endl;
		return;
	} vector < int > s;; i ++) {
		int p = a % s[i] == 0 ? a : s[i] * (a / s[i] + 1);
		int q = p - d;
	for(int i = 1 ; i <= sqrt(d) ; i ++) {
		if(d % i == 0) {
			s.push_back(i);
			if(i * i != d) s.push_back(d / i);
		}
	} for(int i = 0 ; i < s.size() 
		ans = min(ans , p * q / s[i]); 
	} cout << ans << endl;
}
signed main() {
	freopen("chord.in" , "r" , stdin);
	freopen("chord.out" , "w" , stdout);
	int c , t ; cin >> c >> t;
	while(t --) solve(); 
	return 0;
}
