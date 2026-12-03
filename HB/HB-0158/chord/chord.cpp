#include <iostream>
#include <cstdio>
using namespace std;

/*int exgcd(int a, int b, int &x, int &y){
	if(b == 0){
		x = 1, y = 0;
		return a;
	}
	int res = exgcd(b, a % b, x, y);
	int tmp = x;
	x = y;
	y = tmp - a / b * y;
	return res;
}*/

long long gcd(long long a, long long b){
	if(b == 0){
		return a;
	}
	return gcd(b, a % b);
}

long long solve(long long a, long long b){
	long long x = 0;
	long long g = gcd(a + x, b - a);
	long long ans = a / gcd(a, b) * b;
	while(g != b-a){
		g = gcd(a + x, b - a);
		ans = min(ans, (a + x) / g * (b + x));
		x++;
	}
	return ans;
}

long long solve_prime(long long a, long long b){
	if(a % (b - a) == 0) return a / (b - a) * b;
	long long ans1 = a / gcd(a, b) * b;
	long long x;
	if(a < b-a) x = b - 2 * a;
	else{
		long long n = a / (b - a) + (a % (b - a) == 0 ? 0 : 1);
		x = n * (b - a) - a;
	}
	long long ans2 = (a + x) / (b - a) * (b + x);
	return min(ans1, ans2);
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	long long a, b;
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a == b){
			cout<<a<<endl;
			continue;
		}
		if(a > b) swap(a, b);  // a < b
		if(b - a == 1){
			cout << a * b << endl;
			continue;
		}
		if(16 <= c and c <= 18){
			cout << solve_prime(a, b) << endl;
		}
		else cout << solve(a, b) << endl;
	}
	return 0;
}