#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3 + 5;
const int MOD = 1e9 + 7;
int c, T, n, a[N], p, ans;
unordered_map <int, int> p;
inline int mpow(int x, int y){
	int ret = 1;
	for (;y;y >>= 1){
		if (y & 1)ret = (ret * x) % MOD;
		x = (x * x) % MOD;
	}
	return ret;
}
inline void mian(){
	ans = 0;
	cin >> n >> p;
	for (int i = 1;i <= n;i++)cin >> a[i];
	
}
signed main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout); 
	ios :: sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	for (cin >> c >> T;T;T--)mian();
	return 0;
} 
