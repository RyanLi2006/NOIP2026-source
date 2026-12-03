#include<bits/stdc++.h>
using namespace std;
unsigned long long C, T, a, b, c;
void Swap() {
	unsigned long long swa = a;
	a = b;
	b = swa;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> C >> T;
	while(T--) {
		cin >> a >> b;
		if(a < b) Swap();//a >= b
		c = a - b;
		if(c == 0 || c % b == 0) {
			cout << a << endl;
			continue;
		}
		if(b % c == 0) {
			cout << a * b / __gcd(a, b) << endl;
			continue;
		}
		if(b > c) {
			a += c * (b / c + 1) - b;
			b = c * (b / c + 1);
			cout << a * b / __gcd(a, b) << endl;
			continue;
		}
		if(b < c) {	
			if(C >= 16 || C <= 18) {
				cout << 2 * c << endl;
				continue;
			}	
			for(int i = c / b; i >= 1; i--) {
				if(c % i == 0) {
					cout << c + (c / i) << endl;
					break;
				}
			} 				
			continue;
		}
	}
	return 0;
} 
