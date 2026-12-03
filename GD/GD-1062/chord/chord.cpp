#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 200005;
const int inf = 1e18;
int get(int x, int y, int z){
	int k = x % z;
	int nd = z - k;
	x += nd, y += nd;
	// cout << x << ' ' << y << ' ' << z << ' ' << nd << endl;
	return x * y / z;
}
signed main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--){
    	int a, b;
    	cin >> a >> b;
    	int c = abs(a - b), ans = a * b / __gcd(a, b);
    	for(int i = 1;i * i <= c;i++){
    		if(c % i == 0){
    			// cout << i << endl;
    			int p = c / i;
    			ans = min(ans, get(a, b, i));
    			ans = min(ans, get(a, b, p));
    		}
    	}
    	cout << ans << "\n";
    }
	return 0;
}