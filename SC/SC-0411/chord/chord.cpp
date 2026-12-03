#include <bits/stdc++.h>
using namespace std;

int gcd(int a, int b) {
	return b == 0 ? a : gcd(b, a % b);
}

inline bool isprime(int a) {
	for(int i = 2; i <= sqrt(a); ++ i)
		if(a % i == 0) return 0;
	return 1;	
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0);
	
	int c, t;
	cin >> c >> t;
	
	while(t --) {
		int a, b;
		cin >> a >> b;
		
		if(abs(a - b) == 1) {
			cout << 1ll * a * b << "\n";
			continue;		
		}
		
		else if(a == b) {
			cout << a << "\n";
			continue;
		}
		
		if(a > b) swap(a, b);
		
		if(a == 1) {
			cout << b << "\n";
			continue;
		} 
		
		if(a <= 1000 && b <= 1000) {
			int ans = 100000000;
			
			for(int i = 0; ; ++ i) {
				int ns = (a + i) * (b + i) / gcd(a + i, b + i);
				if(ns > 999000) break;
				if(ans > ns) {
					ans = ns;
				}
				
			}  
			
			cout << ans << "\n";
			continue;
		}
		
		else {
			int cha = b - a;
			if(isprime(cha)) {
				if(a % cha == 0 && b % cha == 0) {
					cout << 1ll * a * b / cha << "\n";
					continue;
				}
				
				else {
					int pa = a / cha + 1, pb = b / cha + 1;
					cout << 1ll * cha * pa * pb << "\n";
					continue;
				}
			}
		}	
	}
	
	return 0;
} 
