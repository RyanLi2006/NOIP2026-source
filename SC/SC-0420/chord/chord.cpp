#include <bits/stdc++.h>
using namespace std;
int main (){
	int c, t;
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--){
		long long a, b;
		cin >> a >> b;
		if(b > a){
			int t = a;
			a = b;
			b = t;
		}
		
		if(a % b == 0){
			cout << a << "\n";
			continue;
		}
		int t = __gcd(a, b);
		a /= t;
		b /= t;
		if (a - b == 1) {
			cout << a * b << "\n";
			continue;
		}
		
		//cout << (a * 2 - 2 * b) << "\n";
		long long minn = a - b * 2;
		for(int i = 3; i <= b && b * i < a; i++) {
			if((a - b * i) % (i - 1) == 0){
				minn = min(minn,(a - b * i) / (i - 1));
			}
				
		}
		cout << a + minn << "\n";
		
	}
	return 0;
}