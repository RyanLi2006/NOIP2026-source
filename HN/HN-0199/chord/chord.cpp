#include<bits/stdc++.h>
using namespace std;
inline long long read(){
	long long x = 0, y = 1;
	char c = getchar();
	while(c < '0' || c > '9'){
		if(c == '-'){
			y = -1;
		}
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = x * 10 + c - '0';
		c = getchar();
	}
	return x * y;
}
bool zs(long long x){
	for(long long i = 2; i * i <= x; i++){
		if(x % i == 0){
			return 1;
		}
	}
	return 0;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int o = read(), T = read();
	while(T--){
		long long x = read(), y = read();
		if(x < y){
			swap(x, y);
		}
		if(x % y == 0){
			cout << x << "\n";
			continue;
		}
		long long k = x - y;
		long long k1 = x % k, minn = 1e18+1;
		if(k > y && zs(k)){
			long long k2 = k / y;
			long long k3 = k / k2;
			long long k4 = x % k3;
			long long xx = x + k3 - k4, yy = y + k3 - k4;
//			cout << k2 << " " << k3 << " " << k4 << " " << xx << " " << yy << "\n";
			minn = xx / k3 * yy;
		}
		if(k1 == 0){
			cout << x / k * y << "\n";
			continue;
		}
		x += k - k1;
		y += k - k1;
//		cout << x << " " << y << " " << k1 << "\n";
		minn = min(minn, x / k * y);
		cout << minn << "\n";
	}
	return 0;
}
