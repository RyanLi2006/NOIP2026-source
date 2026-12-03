#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int N = 5e5 + 5;

ll a[N], sum[N];
int x[N];

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	
	int c, T, n, q, y;
	ll b, t;
	cin >> c >> T ;
	while(T--) {
		cin >> n >> q ;
		
		for(int i = 1;i <= n;i++) {
			cin >> a[i] ;
		}
		
		for(int i = 1;i <= n;i++) {
			cin >> x[i] ;
		}
		
		while(q--) {
			cin >> b >> y >> t ;
			int s = lower_bound(x + 1, x + n + 1, y) - x;
			if(s > n) {
				cout << b << ' ' ;
				continue;
			}
			int l = s - 1, r = s;
			
			bool f = 1;
			while(1) {
				bool fl = 0;
				for(;r <= n;r++) {
					if(x[r] - y < t) {
						t -= x[r] - y;
//						b += a[r];
						y = r;
					} else if(x[r] - y == t){
						if(a[r] <= b) b += a[r];
						fl = 1;
					} else {
						fl = 1;
					}
					
					if(fl) break;
					if(a[r] <= b) b += a[r], f = 1;
					else break;
					
				}
				if(r > n || fl || !f) break;
				
				fl = 0;
				for(;l >= 1;l--) {
					
					if(y - x[l] < t) {
						t -= y - x[l];
//						b += a[l];
						y = l;
					} else if(y - x[l] == t){
						if(a[l] <= b) b += a[l];
						fl = 1;
					} else {
						fl = 1;
					}
					
					if(fl) break;
					if(a[l] <= b) b += a[l];
					else {
						f = 0;
						break;
					}
					
					
				}
				
				if(l < 1 || fl) break;
			}
			
			cout << b << ' ' ;
		} 
		
		cout << endl ;
	}
	
	return 0;
}
