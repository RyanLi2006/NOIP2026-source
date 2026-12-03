#include <iostream>
#include <cstdio> 
using namespace std;
long long c, t, a, b;

long long gcd(long long k, long long r){
	if (r == 0) return k;
	return gcd(r, k % r);
}

bool prime(long long v){
	for (int i = 2; i * i <= v; i++){
		if (v % i == 0) return false;
	} return true;
}

void solve(){
//	cout << a << ", " << b << endl; 
	long long mn = (a * b) / gcd(a, b);
	for (int i = 0; i <= abs(a - b); i++){
//		cout << i << ": " << (a+i)*(b+i) / gcd(a+i, b+i) << ": " << gcd(a+i, b+i) << endl;
		mn = min((a+i)*(b+i) / gcd(a+i, b+i), mn);
	}
	cout << mn << "\n";
//cout << "1\n";
} 
void solve_p(){
	if (a < b) swap(a, b);
	if (a == b) {
		cout << a << "\n";
		return ;
	}
	long long d = abs(a - b);
	long long i = ((a + d - 1) / d) * d - a;
	cout << ((a+i)*(b+i)) / gcd(a+i, b+i) << "\n";
//cout << "2\n";
} 

int main(){
	ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t; 
	for (;t--;){
		cin >> a >> b;
//		cout << a << ", " << b << endl;

		if (c >= 16 and c <= 18){
			solve_p();
			continue;
		}

		if (prime(abs(a - b))) solve_p();
		else solve();
		
//		solve();
	}
}


