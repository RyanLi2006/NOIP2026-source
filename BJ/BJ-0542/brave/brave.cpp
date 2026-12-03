#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c, T;
int n, q;
ll a[500010], x[500010];

int main(){
#ifndef LOCAL_TEST
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
#endif
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	ll tot = 0, _t = 0;
	while(T --){
		cin >> n >> q;
		for(int i = 1; i <= n; i ++) cin >> a[i];
		for(int i = 1; i <= n; i ++) cin >> x[i];
		x[0] = -3e16; x[n + 1] = 3e16;
		while(q --){
			ll b, y, r;
			cin >> b >> y >> r;
			int R = upper_bound(x + 1, x + n + 1, y) - x;
			int L = R - 1, p = R;
			r -= x[p] - y;
			while(r >= 0){
				ll tmp = b;
				for(; r >= 0; r -= x[p + 1] - x[p], p ++){
					// cerr << "!" << p << " " << a[p] << " " << b << " " << r << endl;
					if(a[p] <= b) b += a[p];
					else break;
				}
				R = p; r -= x[p] - x[L]; p = L;
				for(; r >= 0; r -= x[p] - x[p - 1], p --){
					// cerr << "!" << p << " " << a[p] << " " << b << " " << r << endl;
					if(a[p] <= b) b += a[p];
					else break;
				}
				L = p; r -= x[R] - x[p]; p = R;
				if(b == tmp) break;
			}
			cout << b << " ";
		}
		// if(T % 10 == 0) cerr << "\r" << T;
		cout << endl;
	}
}