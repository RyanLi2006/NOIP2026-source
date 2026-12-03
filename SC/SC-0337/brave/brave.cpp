#include<bits/stdc++.h>
using namespace std;

const int Max_n = 5e5 + 5;
long long c, t, n, q, b, y, r, a[Max_n], x[Max_n]; 

int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	cin >> c >> t;
	
	if(c == 3 || c >= 10 && c <= 12) {
		while(t--) {
			cin >> n >> q;
			for(int i = 1; i <= n; i++) {
				cin >> a[i];
				a[i] += a[i-1];
			}
			for(int i = 1; i <= n; i++) {
				cin >> x[i];
			}
			for(int i = 1; i <= q; i++) {
				cin >> b >> y >> r;
				for(int j = 1; j <= n; j++) {
					if(x[j] > r) {
						cout << x[j-1] << " ";
						break;
					}
				}
			}
			cout << endl;
		}
	}
	
	while(t--) {
		cin >> n >> q;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for(int i = 1; i <= n; i++) {
			cin >> x[i];
		}
		for(int i = 1; i <= q; i++) {
			cin >> b >> y >> r;
		
			int l/*ocation*/ = 0;
			
			for(int i = 1; i <= n; i++) {
				if(x[i] > y) {
					l = i;
					r -= x[l] - y;
					break;
				}
			} 
			
			if(l == 0) cout << b << " ";
			else {
				while(1) {
					if(r <= 0) break;
					for(int i = l; i <= n; i++) {
						if(a[i] > b) {r -= abs(x[i] - x[l]); l = i; break;}
						r -= abs(x[i] - x[l]);
						if(r < 0) break;
						b += a[i];
						l = i;
					}
					
					if(l == n && a[n] < b) break;
					
					if(r <= 0) break; 
					
					int d = b;
					
					for(int i = l - 1; i >= 1; i--) {
						if(a[i] > b) {r -= abs(x[i] - x[l]); l = i; break;}
						r -= abs(x[i] - x[l]);
						if(r < 0) break;
						b += a[i];
						l = i;
					}
					
					if(r <= 0) break;
					
					if(l == 1 && a[1] < b) break;
					
					if(b == d) break;
				}
				cout << b << ' ';
			}
		}
		cout << endl;
	}

	return 0;
}
