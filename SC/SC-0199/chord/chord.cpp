#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t;
vector<int> p;
int read() {
	int x = 0, f = 1;
	char ch = getchar();
	while('0' > ch || ch > '9') {
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9') {
		x = x * 10 + ch - '0';
		ch = getchar();
	}
	return x * f;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		int a, b;
		a = read(), b = read();
		p.clear();
		if(a > b) swap(a, b);
		int m = a, n = b - a;
		for(int i = 1; i <= sqrt(n); i++) {
			if(n % i == 0) p.push_back(i);
		}
		int Ans = a * b / __gcd(a, b);
		for(auto i : p) {
			int k1, k2;
			if(m * i % n == 0) k2 = m * i / n;
			else {
				int kk = m * i / n;
				k2 = kk + 1;
			}
			k1 = k2 + i;
			Ans = min(Ans, k1 * k2 * (n / i));
		}
		cout << Ans << '\n';
	}
	return 0;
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

0 4
1 2
2 1
46341 46342
1000000000 999999999

0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

0 4
3 8
8 3
4 11
63 1000000000

0 3
1000000000 1
398999 1198999
900000001 999999991

*/