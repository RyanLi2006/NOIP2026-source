#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5+510, inf = 1e18;

int C, T, n, Q, a[N], x[N];

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin >> C >> T; while(T--){
		cin >> n >> Q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		while(Q--){
			int b, y, r; cin >> b >> y >> r;
			if(y > x[n]){
				cout << b << " ";
				continue;
			}
			int t = 0, L = lower_bound(x + 1, x + n + 1, y) - x - 1, R = lower_bound(x + 1, x + n + 1, y) - x;
			t += x[R] - y;
			bool rev = 0;
			while(t <= r){
				if(b < a[R] && b < a[L]) break;
				if(!rev){
					if(b >= a[R]){
						b += a[R];
						R++;
						if(R > n) break;
						t += x[R] - x[R - 1];
					}else{
						rev ^= 1;
						t += x[R] - x[L];
					}
				}else{
					if(b >= a[L]){
						b += a[L];
						L--;
						if(L < 1) break;
						t += x[L + 1] - x[L];
					}else{
						rev ^= 1;
						t += x[R] - x[L];
					}
				}
			}
			cout << b << " ";
		}
		cout << '\n';
	}
	return 0;
}
