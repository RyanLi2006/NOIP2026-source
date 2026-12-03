#include<bits/stdc++.h>
using namespace std;
#define int long long

//观察long long
//测试边界情况

const int N = 5e5 + 5;

int a[N], x[N];

signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin.tie(0);
	ios::sync_with_stdio(0);
	
	int C, T;
	cin >> C >> T;
	while(T--) {
		int n, q;
		cin >> n >> q;
		for(int i = 1; i <= n; i++)
			cin >> a[i];
		for(int i = 1; i <= n; i++)
			cin >> x[i];
		x[n + 1] = 9e18;
		x[0] = -9e18;
		a[0] = a[n + 1] = 9e18;
		while(q--) {
			int b, y, r;
			cin >> b >> y >> r;
			int now_right = lower_bound(x + 1, x + n + 1, y) - x, now_left = now_right - 1;
			int d = 1;
			while(1) {
				if(d == 1) {
					if(x[now_right] - y > r)
						break;
					r -= (x[now_right] - y);
					y = x[now_right];
					if(b >= a[now_right]) {
						b += a[now_right];
						now_right++;
					}
					else {
						if(b < a[now_left])
							break;
						d = -1;
					}
				}
				else if(d == -1) {
					if(y - x[now_left] > r)
						break;
					r -= (y - x[now_left]);
					y = x[now_left];
					if(b >= a[now_left]) {
						b += a[now_left];
						now_left--;
					}
					else {
						if(b < a[now_right])
							break;
						d = 1;
					}
				}
			}
			cout << b << ' ';
		}
		cout << '\n';
	}
	
	return 0;
}

