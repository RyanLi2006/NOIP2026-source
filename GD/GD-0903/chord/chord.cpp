#include<bits/stdc++.h>
using namespace std;

long long c, t, a, b;

long long gcd(int x, int y){
	if(y == 0) return x;
	return gcd(y, x % y);
}

void d(){
	cin >> a >> b;
	long long tmp;
	long long tmp1 = max(a, b), tmp2 = min(a, b);
	a = tmp1; b = tmp2;
	long long x = a - b, m = a / b;
	if(a % b == 0){
		cout << a << "\n";
	}else if(m == 1){
		long long ans;
		b /= x; b += 1; b *= x;
		a = b + x;
		ans = a / gcd(a, b);
		ans *= b;
		cout << ans << "\n";
	}else{
		long long ans1, ans2;
		ans1 = a * b;
		ans1 /= gcd(a, b);
		long long i = m;
		while(x % (i - 1) != 0 && x > (i - 1)){
			i++;
		}
		b = x / (i - 1);
		a = b * i;
		ans2 = a;
		cout << min(ans1, ans2) << "\n";
	}
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	for(int i = 1; i <= t; i++){
		d();
	}
} 
