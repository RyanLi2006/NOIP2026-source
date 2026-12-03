#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t;
int a, b; 
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> c >> t;
	while(t--) {
		cin >> a >> b;
		if(b > a) swap(a, b);
		if(a % b == 0) {
			cout << a << "\n";
			continue;
		}
		int sum = a - b;
		if(sum == 1) {
			cout << a * b << "\n";
			continue;
		}else if(sum <= b) {
			int k = b / sum;
			if(b % sum != 0) k++; 
			b = sum * (k);
			k = a / sum;
			if(a % sum != 0) k++;
			a = sum * (k);
			cout  << a * b /__gcd(a, b) << "\n";
		}else if(sum > b) {
			int k = sum / b;
			while(sum % k != 0) k--;
			int b2 = sum / k;
			a += (b2 - b);
//			cout << a << " " << b2 << endl;
			cout << a * b2 / __gcd(a, b2) << "\n";
		}
		
	}
	return 0;
}
