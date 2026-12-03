#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
int C, T, n, q;
int a[N], x[N];
int vis[N], s[N];
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> C >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
			s[i] = s[i - 1] + a[i];
		}
		for(int i = 1; i <= n; i++) cin >> x[i];
		while(q--){
			int b, y, r, op = 1;
			cin >> b >> y >> r;
			if(y < x[1]){
				int l = 0, R = n;
				while(l < R){
					int mid = l + R + 1 >> 1;
					if(s[mid - 1] + b >= a[mid]) l = mid;
					else R = mid - 1;
				}
				int p = upper_bound(x + 1, x + 1 + n, r) - x - 1;
				cout << s[min(l, p)] + b << " ";
				continue;
			}
			for(int i = 1; i <= n; i++) vis[i] = 1;
			for(int t = 1; t <= r; t++){
				y += op;
				int p = lower_bound(x + 1, x + 1 + n, y) - x;
				if(x[p] == y){
					if(b >= a[p] * vis[p]){
						b += a[p] * vis[p];
						vis[p] = 0;
					}else op = -1;
				}
			}
			cout << b << " ";
		}
		cout << '\n';
	}
	return 0;
}
