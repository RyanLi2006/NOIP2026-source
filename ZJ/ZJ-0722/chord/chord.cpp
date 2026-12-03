#include<bits/stdc++.h>

using namespace std;

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c, t;
	cin >> c >> t;
	while(t--){
		long long x, y;
		cin >> x >> y;
		if(x > y){
			swap(x, y);
		}
		if(x == y){
			cout << x << "\n";
			continue;
		}
		if(y - x == 1){
			cout << x * y << "\n";
			continue;
		}
		if(y <= 1000){
			long long mn = x * y / __gcd(x, y);
			for(long long i = 1; i <= y; i++){
	//			if(x == 3 && y == 8){
	//				cout << i << " ";
	//			}
				if(x % i == y % i){
	//				cout << i << " ";
					long long jia = i - x % i;
					mn = min(mn, (x + jia) * (y + jia) / i);
				}
			}
			cout << mn << "\n";
			continue;
		}
		long long mn = x * y / __gcd(x, y);
		for(long long i = 1; i * i <= y; i++){
//			if(x == 3 && y == 8){
//				cout << i << " ";
//			}
			if(x % i == y % i){
//				cout << i << " ";
				long long jia = i - x % i;
				mn = min(mn, (x + jia) * (y + jia) / i);
			}
		}
		long long i = y - x;
		if(x % i == y % i){
//			cout << i << " ";
			long long jia = i - x % i;
			mn = min(mn, (x + jia) * (y + jia) / i);
		}
//		cout << i << " ";
		for(long long j = 1; j * j <= i; j++){
			if(i % j == 0){
//				cout << j << " ";
				if(j >= x){
					mn = min(mn, y + (j - x));
				}
				if(j * j != i){
//					cout << i / j << " ";
//					if(i / j == 400000){
//						cout << y + i / j << "!!!\n";
//					}
					long long k = i / j;
					if(k >= x){
						mn = min(mn, y + (k - x));
					}
				}
			}
		}
		cout << mn << "\n";
	}
	
	
	return 0;
}
