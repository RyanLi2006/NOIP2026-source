#include <iostream>
#include <algorithm>
using namespace std;
using ll = long long;
const int N = 2010;
const int Q = 2010;


int c_, t, n, q;
ll a[N], x[N]; // 魔王攻击力，坐标 
ll b[Q], y[Q], r[Q];
// 攻击力，坐标，时间 
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	cin >> c_ >> t;
	while (t--){
		cin >> n >> q;
		for (int i = 1; i <= n; i++){
			cin >> a[i];
		}
		for (int i = 1; i <= n; i++){
			cin >> x[i];
		}
		
		for (int j = 1; j <= q; j++){
			cin >> b[j] >> y[j] >> r[j];
		}
		
		
		for (int j = 1; j <= q; j++){
			ll time = r[j];
			ll pos = y[j];
			ll str = b[j];
			bool dir = 0; // 向右0，向左1 
			ll bidxl = lower_bound(x + 1, x + 1 + n, pos) - x - 1; // 左边的魔王 
			ll bidxr = bidxl + 1; 

			while (time > 0){
				if (str < a[bidxl] && str < a[bidxr]){
					time = 0; break;
				}
				
				if (dir == 0){
					if (bidxr > n){
						time = 0; break;
					}
					time -= x[bidxr] - pos;
					if (time < 0) break;
					if (str >= a[bidxr]){
						str += a[bidxr];
						pos = x[bidxr];
						bidxr++;
					} else {
						dir = 1;
					}
					
				} else {
					if (bidxl < 1){
						time = 0; break;
					}
					time -= pos - x[bidxl];
					if (time < 0) break;
					if (str >= a[bidxl]){
						str += a[bidxl];
						pos = x[bidxl];
						bidxl--;
					} else {
						dir = 1;
					}
				}
				
				
			}
			cout << str << " ";
			
		}
		cout << "\n";
		
	}
	return 0;
}
