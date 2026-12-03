#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int rd() {
	int x=0, f=1; char ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while(ch>='0'&&ch<='9') {
		x = (x << 1) + (x << 3) + (ch - '0');
		ch = getchar();
	}
	return x * f;
}
inline void write(int x) {
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write(x / 10); putchar(x % 10 + '0');
}
inline void wt(int x,char ch) {
	write(x);
	putchar(ch);
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c = rd(), t = rd();
	while(t --) {
		int a = rd(), b = rd();
		if(b == a) {
			cout << a << "\n";
			continue;
		}
		if(a > b) swap(a,b);
		int c = b - a;
		int ans = a / __gcd(a,b) * b;
		for(int g=1;g*g<=c;g++) {
			if(c % g == 0) {
				int x = (a % g == 0 ? 0 : g - (a % g));
				ans = min(ans,(a+x)/g*(b+x));
				int G = c / g;
				x = (a % G == 0 ? 0 : G - (a % G));
				ans = min(ans,(a+x)/G*(b+x));
			}
		}		
		cout << ans << "\n";
	}
	return 0;
}
