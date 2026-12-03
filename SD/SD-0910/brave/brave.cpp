#include <bits/stdc++.h>
using namespace std;

const int N = 5e5 + 10;
long long c, t, n, q, b, y, s, a[N], x[N];

int main(){
    freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		for(int i = 1; i <= n; i++){
			cin >> x[i];
		}
		x[0] = -1e9 - 1;
		x[n + 1] = 1e9 + 1;
		while(q--){
			cin >> b >> y >> s;
			long long l = 0, r = 0, ys = 0;
			for(int i = 0; i <= n; i++){
				if(x[i] < y && y < x[i + 1]){
					l = i, r = i + 1;
					break;
				}
			}
			while(1){
				while(ys + abs(x[r] - y) <= s && r <= n){
					ys += abs(x[r] - y);
					y = x[r];
					if(b >= a[r]){
						b += a[r];
						r++;
					}
					else{
						break;
					}
				}
				if(ys + abs(x[r] - y) > s){
					break;
				}
				if(r == n + 1){
					break;
				}
				while(ys + abs(y - x[l]) <= s && l >= 1){
					ys += abs(y - x[l]);
					y = x[l];
					if(b >= a[l]){
						b += a[l];
						l--;
					}
					else{
						break;
					}
				}
				if(ys + abs(y - x[l]) > s){
					break;
				}
				if(l == 0){
					break;
				}
				if(b < a[l] && b < a[r]){
					break;
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}