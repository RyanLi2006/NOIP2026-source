#include<bits/stdc++.h>
using namespace std;

const int N = 1e5+ 10;
const long long inf = 1e18;

int c, t;

long long gcd(long long a, long long b){
	if(b == 0) return a;
	return gcd(b, a % b); 
}

long long mul(int a, int b){
	long long g = gcd(a, b);
//	cout << a / g << " " << b / g << endl;
	return g * (a / g) * (b / g);
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
//	cout << __gcd(1198999, 398999) << endl;
//	cout << c << endl;
	while(t--){
		long long a, b;
		cin >> a >> b;
		if(c >= 10 && c <= 12){ // A
			cout << a * b << endl;
		}
		if(c <= 9){
			if(abs(a - b) == 1) cout << a * b << endl;
			else if(a == b) cout << a << endl;
			else {
				long long ans = 1e18;
				for(int i = 0; i <= 100000; i++){
					long long res = mul(a + i, b + i);
					if(res < ans){
						ans = res;
					}
				}
				cout << ans << endl;
			}
		}
		if(c >= 16 && c <= 18){
			if(abs(a - b) == 1) cout << a * b << endl;
			else if(a == b) cout << a << endl;
			else {
				if(a < b) swap(a, b);
				long long dis = a - b;
				while(dis < b) dis *= 2;
				long long d = dis - b;
				cout << mul(a + d, b + d) << endl;
			}
		}
		if(c >= 13 && c <= 15){
//			cout << c << endl;
			if(abs(a - b) == 1) cout << a * b << endl;
			else if(a == b) cout << a << endl;
			else {
				long long ans = inf;
				if(a < b) swap(a, b);
				long long dis = a - b;
//				cout << dis << endl;
//				cout << mul(a + 0, b + 0) << endl;
				for(int i = 1; i <= dis; i++){
					if(dis % i != 0)continue; 
//					cout << i << endl;
					int u = i;
					while(i < b) i *= 2;
					if(i >= b){
						cout << i << endl;
						long long d = i - b;
						ans = min(ans, mul(a + d, b + d));
					}
					if(i * i == dis) continue ;
					i = u;
					i = dis / i;
					while(i < b) i *= 2;
					if(i >= b){
						long long d = i - b;
						ans = min(ans, mul(a + d, b + d));
					}
				}
				cout << ans << endl;
			}
		}
	}
	return 0;
}
