#include <bits/stdc++.h>
using namespace std;
long long gcd(long long x, long long y){
	if(y == 0){
		return x;
	}
	return gcd(y, x % y);
}
bool check(long long x){
	for(int i = 2;i * i <= x;i++){
		if(x % i == 0){
			return false;
		}
	}
	return true;
}
long long f(long long t, long long x){
	long long l, r, mid, ans;
	if(t > x){
		l = 1;
		r = t / x + 1;
		for(int i = r;i >= l;i--){
			if(t % i == 0 && t / i >= x){
				return t / i;
			}
		}
	}else{
		if(t * (x / t) >= x){
			return t * (x / t);
		}else{
			return t * (x / t + 1);
		}
	}
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	long long c, t, x, y, k;
	cin >> c >> t;
	while(t--){
		cin >> x >> y;
		if(x > y){
			swap(x, y);
		}
		k = abs(x - y);
		if(k == 0){
			cout << x << endl;
			continue;
		}else if(k == 1){
			cout << x * y << endl;
			continue;
		}
		if(check(k)){
			y = k + (y - x);
			x = k;
			cout << x / gcd(x, y) * y << endl;
			continue;
		}
		k = f(k, x);
		y = k + (y - x);
		x = k;
		cout << x / gcd(x, y) * y << endl;
	}
	return 0;
} 
