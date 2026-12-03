#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6e5 + 5;
int a[N], x[N], b[N], y[N], r[N];//gongji zuobiao regong renwei time
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--){
		int n, q;
		cin >> n >> q;
		for(int i = 0; i <= n + 3; i++) a[i] = x[i] = 0;
		for(int i = 0; i <= q + 3; i++) b[i] = y[i] = r[i] = 0;
		for(int i = 0; i < n; i++) cin >> a[i];
		for(int i = 0; i < n; i++) cin >> x[i];
		for(int i = 0; i < q; i++){
			cin >> b[i] >> y[i] >> r[i];
		}
		int i;
		for(i = 0; i < q; i++){
			for(int j = 1; j <= r[i];){
				int mn = lower_bound(a, a + n, y[i]) - a ;//xia biao
				r[i] -= b[mn] - y[i];
				//bool f = true;
				while(r[i]){
					if(b[i] >= a[i]) b[i] += a[i];
					//else f = false;
				}
				//f = true;
			}
		}
		cout << b[i] << '\n';
	}
	return 0;
}
