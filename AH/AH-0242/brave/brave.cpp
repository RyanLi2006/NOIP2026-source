#include <bits/stdc++.h>
using namespace std;
const int N  = 5e5 + 10;
int k[N], x[N];
map<int, int> mp;
int read() {
	int s = 0, f = 1; char ch = getchar();
	while (!isdigit(ch)) { if (ch == '-') f = -1; ch = getchar(); }
	while (isdigit(ch)) { s = s * 10 + ch - '0'; ch = getchar(); }
	return s * f;
}
void write(long long x) {
	if (x < 0) putchar('-'), x = -x;
	if (x > 9) write(x / 10);
	putchar(x % 10 + '0');
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	
	int c = read(), t = read();
	
	while (t--) {
		int n = read(), q = read();
		for (int i = 1; i <= n; i++) k[i] = read(); 
		for (int i = 1; i <= n; i++) x[i] = read(); 
	
		while (q--) {
			mp.clear();
			for (int i = 1; i <= n; i++) 
				mp.insert({x[i], k[i]});
				
			long long b = read(), y = read(), r = read(); 
			int d = 1; 
			
			for (int i = 1; i <= r; i++) {
				if (d == 1) y += 1;
				else y -= 1;
				if (y > x[n]) break;
				if (y < x[1]) break;
				if (mp.find(y) != mp.end()) {
					if (mp[y] != -1) {
						if (b >= mp[y])  b += mp[y], mp[y] = -1;
						else d = (d == 0) ? 1 : 0;
					}
				}
			}
			write(b); cout << ' ';
		}
		cout << '\n';
	}	
	return 0;
}
