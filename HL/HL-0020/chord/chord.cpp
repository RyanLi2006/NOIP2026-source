#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+50;
int c, T, x, y, a[N];
inline int find(int n, int m){
	return n*m/__gcd(n, m);
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> x >> y;
		if(x == y){
			cout << x << '\n';
			continue ;
		}
		if(x > y) swap(x, y);
		int d = y-x, idx = 0, res = 1e18;
		for(int i = 1; i*i <= d; i++) if(d%i == 0) a[++idx] = i, a[++idx] = d/i;
		for(int i = 1; i <= idx; i++){
			int s = x%a[i];
			if(s == 0) s = a[i];
			s = a[i]-s;
			res = min(res, find(x+s, y+s));
		}
		cout << res << '\n';
	}
	return 0;
}
