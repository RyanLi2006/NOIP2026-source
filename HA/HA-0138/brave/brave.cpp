#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 10;
int c, t;
int n, q;
int a[N], x[N], b[N], y[N], r[N];

bool pd(int j, int x1, int x2){
	if(b[j] < a[x1] && b[j] < a[x2] || x1 < 1 && x2 > n || x1 == 0 || x2 > n) return false;
	return true;
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c >> t;
	while(t --){
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		for(int i = 1; i <= q; i++) cin >> b[i] >> y[i] >> r[i];
		

		for(int j = 1; j <= q; j++){
			int x1 = 1, x2 = 1;
			for(int i = 1; i <= n; i++){
				if(y[j] > x[i]){
					x1 = i;
					x2 = i + 1;
				}
				else break;
			}
			if(!pd(j, x1, x2)){
				cout << b[j] << " ";
				continue;
			}
			bool fx = true;
			while(r[j] >= 0){
				if(fx == true){
					for(int i = x2; i <= n; i++){
						r[j] -= abs(x[x2] - y[j]);
						y[j] = x[x2];
						if(r[j] < 0) break;
						if(a[x2] <= b[j]){
							b[j] += a[x2];
							x2 ++;
						}
						else{
							fx = false;
							break;
						}
						if(!pd(j, x1, x2)){
							r[j] = -1;
							break;
						}
					}
				}
				if(fx == false){
					for(int i = x1; i >= 1; i--){
						r[j] -= abs(x[x1] - y[j]);
						y[j] = x[x1];
						if(r[j] < 0) break;
						if(a[x1] <= b[j]){
							b[j] += a[x1];
							x1 --;
						}
						else{
							fx = true;
							break;
						}
						if(!pd(j, x1, x2)){
							r[j] = -1;
							break;
						}
					}					
				}
			}
			cout << b[j] << " ";
		}
		cout << endl;
	}
	
	
	
	
	return 0;
}
