#include <iostream>
#include <cstdio> 
using namespace std;

long long c, t, n, q, b, y, r;
long long a[500900], x[500900];
long long suma[500900], sumx[500900];

int main(){
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t; 
	for (;t--;){
		
		cin >> n >> q;
		
		for (int i = 1; i <= n; i++) cin >> a[i], suma[i] = suma[i-1] + a[i];
		for (int i = 1; i <= n; i++) cin >> x[i], sumx[i] = sumx[i-1] + x[i];
			
		for (;q--;){
			if (false){
				cin >> b >> y >> r;
			}
			else {
				int dir = 1;
				cin >> b >> y >> r;
				long long attack = b;
				long long len = 0;
				long long p = n+1;
				long long X = y;
				{
					long long L=1, R=n;
					while (L < R){
						long long mid = (L + R) >> 1;
	//					cout << "erfen: " << mid << endl;
						if (x[mid] > X) R = mid, p = min(p, mid);
						else L = mid + 1;
	//					cout << L << ", " << R << endl;
					} 
					if (L == R and x[L] > X) p = min(p, L);
				}
				long long walk = p;
//				cout << "P: " << p << ", y:" << y << endl;
				if (x[walk] - y > r){
					cout << attack << " ";
					continue;
				}else{
					len = x[walk] - y;
				}
				
				for (;;){
					if (a[walk] <= attack) {
						if (dir == -1 and walk > p){} 
						else attack += a[walk];
//						cout << "add+: " << a[walk] << endl;
					}
					else{
						if (dir == 1) dir = -1;
						else{
							break;
						} 
					}
					walk += dir;
					len += abs(x[walk] - x[walk-dir]);
//					cout << walk << ", " << "attack£º " << attack << ", len: " << len << endl;
//					cout << walk << ", " << x[walk] << ", " <<  x[walk-dir] << endl;
					if (len > r) break;
					if (walk > n or walk <= 0) break; 
				}
				cout << attack << " ";
			}
			
		}
		cout << "\n";
		
	}
}


