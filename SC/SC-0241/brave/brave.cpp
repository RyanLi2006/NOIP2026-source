#include<bits/stdc++.h>
#define LoveCyrene ios :: sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)
#define LoveAnastasya freopen("brave.in", "r", stdin)
#define LoveOdette freopen("brave.out", "w", stdout)
#define int long long int 
using namespace std;;
constexpr int N = 4e5 + 91;

int a[N], x[N];

int g(int n, int b, int y, int r){
	int ll, rr = n + 1;
	for (int i = 1; i <= n; ++i){
		if(x[i] < y) ll = i;
		if(x[i] > y) rr = min(rr, i);
	}
	int d = 1;
	while(r > 0){
		if(b < a[rr] && b < a[ll]) break;
		if(d){
			if(rr > n) break;
			if(y + r < x[rr]){
				return b;
			}
			r -= x[rr] - y;
			y = x[rr];
			if(b < a[rr]){
				d ^= 1;
			}
			else b += a[rr], rr++;
		}
		else{
			if(ll <= 0) break;
			if(y - r > x[ll]){
				return b;
			}
			r -= y - x[ll];
			y = x[ll];
			if(b < a[ll]){
				d ^= 1;
			}
			else b += a[ll], ll--;
		}
	}
	return b;
}

signed main(){
	LoveAnastasya;
	LoveOdette;
	LoveCyrene;
	int c, t; cin >> c >> t;
	for (int n, q; t--; ){
		cin >> n >> q;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		for (int i = 1; i <= n; ++i) cin >> x[i];
		for (int b, y, r; q--; cin >> b >> y >> r, cout << g(n, b, y, r) << " ");
		cout << '\n'; 
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/