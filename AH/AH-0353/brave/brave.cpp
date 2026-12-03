#include <bits/stdc++.h>
using namespace std;

const int N = 5e5+5;
int n, q, a[N], x[N], fx, d[N], y;
long long r, b;
bool vis[N];

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t --){
		int n, q;
		cin >> n >> q;
		for(int i = 1; i <= n; i ++){
			cin >> a[i];
			d[i] = a[i];
		}
		for(int i = 1; i <= n; i ++)
			cin >> x[i];
		x[n+1] = 2e9; x[0] = -2e9;
		while(q --){
			fx = 1;
			int idl, idr, kl = 0;
			cin >> b >> y >> r;
			for(int i = 0; i <= n; i ++){
				if(x[i] < y && y < x[i+1]){
					idl = i, idr = i+1;
					break;
				}
			}
			while(r >= 0){
				if(kl == n) break;
				if(fx == 1){
					if(vis[idr] || (idr <= 0) || (idr > n)) break;
					r -= (x[idr] - y);
					if(r < 0) break;
					y = x[idr];
					if(b >= d[idr] * 1ll) {
						for(int i = 1; i <= n; i ++) 
							vis[i] = false;
						b += d[idr] * 1ll;
						d[idr] = 0;
						idl ++, idr ++, kl ++;
						
					}
					else{
						vis[idr] = true;
						fx = 0;
					}
				}
				else{
					if(vis[idl] || (idl <= 0) || (idl > n)) break;
					r -= (y - x[idl]);
					if(r < 0) break;
					y = x[idl];
					if(b >= d[idl] * 1ll){
						for(int i = 1; i <= n; i ++) 
							vis[i] = false;
						b += d[idl] * 1ll;
						d[idl] = 0;
						idl --, idr --, kl ++;
						
					}
					else{
						vis[idl] = true;
						fx = 1;
					}
				}
			}
			cout << b << ' ';
			for(int i = 1; i <= n; i ++) d[i] = a[i];
			for(int i = 1; i <= n; i ++) vis[i] = false;
		}
		cout << '\n';
	}
	return 0;
}
