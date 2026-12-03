#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t --){
		int a, b;
		cin >> a >> b;
		int k = abs(a - b);
		if(k == 0){
			cout << a << endl;
		}else if(min(a, b) < k){
			int u;
			if(c >= 16 && c <= 18){
				if(a > b){
					swap(a, b);
				}
				u = k - a;
			}else if(k <= 10000){
				if(a > b){
					swap(a, b);
				}
				int o = a;
				u = 0;
				while(k % (o + u) != 0){
					u ++;
				}
			}else{
				if(a > b){
					swap(a, b);
				}
				int o = a;
				u = k / (k / a) - a;
				while(k % (o + u) != 0){
					a *= a;
					if(a < k){
						u = k / (k / a) - a;
					}else{
						u = k - o;
						break;
					}
				}
			}
			cout << b + u << endl;
		}else{
			cout << ((a + k - 1) / k) * ((b + k - 1) / k) * k << endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
