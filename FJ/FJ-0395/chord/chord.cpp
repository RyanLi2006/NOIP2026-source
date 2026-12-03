#include<bits/stdc++.h>
using namespace std;
long long c, t, a, b, q, w, zong;
long long z[13] ={2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41};
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	for (long long i = 1; i <= t; i++) {
		cin >> q >> w;
		zong = 1;
		a = min(q, w);
		b = max(q, w);
		if(a == 1) {
			cout << b << endl;
			continue;
		}
		if ((b - a) < a) {
			cout << a * b << endl;
			continue;
		}
		if (b % a == 0) {
			cout << b << endl;
			continue;
		}
		if (b - a == 1 && b % a != 0) {
			if (b % a != 0) {
				cout << a * b << endl;
			} else {
				cout << b << endl;
			}
			 continue;
		}
		if (b / a == 2) {
			long long e = b % a;
			cout << b + e << endl;
			continue;
		}
		int pan = 0;
		for (int j = 0; j <= 12; j++) {
			for (int ji = 1; ;ji++) {
				if (a % z[j] == 0 && b % z[j] == 0) {
					a /= z[j], b /= z[j];
					zong *= z[j]; 
				} else {
					break;
				}
			}
			
		} 
		if (b - a == 1) {
			cout << q * w << endl;
			continue;
		}
		for (long long j = 1; j <= a * b; j ++) {
			if ((b + j) % (a + j) == 0) {
				cout << max(q,w) + (zong*j) << endl;
				pan = 1;
				break;
			} 
		}
		if (pan == 1) {
			continue;
		}
	}
	return 0;
} 

