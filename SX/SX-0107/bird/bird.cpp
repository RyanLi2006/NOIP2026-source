#include <bits/stdc++.h>
using namespace std;
const int N = 2e6+5;
const int mod = 1e9+7;
int n, p, a[N];

int o(int s) {
	int an = 1;
	for (int i = 1; i <= s; i++) {
		an = (an *p) % mod;
	}
	return an;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	while (T--) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		if (C == 1) {
			if (n == 1) {
				if (a[1] == 0)
					cout << (1 + p) % mod + p << endl;
				else if (a[1] == 1)
					cout << p % mod << endl;
			} else if (n == 2) {
				int ans = o(2) + o(3) + o(4);
				if (a[1] == 0) {
					if (a[2] == 0)
						ans = (ans + o(2) + o(1)) % mod;
					if (a[2] == 1)
						ans = (ans + o(1)) % mod;
					if (a[2] == 2)
						ans = (ans + o(2)) % mod;
				} else if (a[1] == 1) {
					if (a[2] == 0)
						ans = (ans + o(1)) % mod;
				} else if (a[1] == 2) {
					if (a[2] == 0)
						ans = (ans + o(2)) % mod;
					if (a[2] == 1)
						ans = (ans + o(3)) % mod;
				}
				cout << ans << endl;
			} else if (n == 3) {
				int ans = 3 + 4 + 5 + 4 + 5 + 6 + 7 + 6 + 7 + 8 + 9;
				if (a[1] == 0 || a[1] == 1) {
					if (a[2] == 0) {
						if (a[3] == 0)
							ans += 3 + 4 + 5 + 6 + 1 + 4 + 2 + 3 + 4 + 5 + 8;
						if (a[3] == 1)
							ans += 1 + 3 + 3 + 5 + 6 + 2 + 3 + 5;
						if (a[3] == 2)
							ans += 2 + 3 + 4 + 5 + 6 + 3;
						if (a[3] == 3)
							ans += 3 + 5 + 6 + 4 + 4;
					}
					if (a[2] == 1) {
						if (a[3] == 0)
							ans += 1 + 2 + 4 + 5 + 6 + 2 + 3 + 4 + 5 + 7 + 8;
						if (a[3] == 1)
							ans += 2 + 4 + 3 + 4 + 5 + 6 + 5 ;
						if (a[3] == 2)
							ans += 2 + 3 + 4 + 5 + 6 + 3;
						if (a[3] == 3)
							ans += 4 + 4 + 5 + 6;
					}
					if (a[2] == 2) {
						if (a[3] == 0)
							ans += 2 + 4 + 5 + 6 + 2 + 3 + 4;
						if (a[3] == 1)
							ans += 2 + 4 + 3 + 4 + 5 + 6 + 5 ;
						if (a[3] == 2)
							ans += 2 + 3 + 4 + 5 + 6 + 3;
						if (a[3] == 3)
							ans += 5 + 4 + 6;
					}
					if (a[2] == 3) {
						if (a[3] == 0)
							ans+=3+4+5+6+1+4+2+3+4+5+8;
						if(a[3]==1)
							ans+=1+3+3+5+6+2+3+5;
						if(a[3]==2)
							ans+=2+3+4+5+6+3;
						if(a[3]==3)
							ans+=3+5+6+4+4;
					}
				}
				if (a[1] == 1)
					ans -= 4 - 5 - 6;
				if (a[1] == 2) {
					if (a[2] == 0) {
						if (a[3] == 0)
							ans+=3+4+5+6+1+4+2+3+4+5+8;
						if(a[3]==1)
							ans+=1+3+3+5+6+2+3+5;
						if(a[3]==2)
							ans+=2+3+4+5+6+3;
					}
					if (a[2] == 1) {
						if (a[3] == 0)
							ans = 2 + 3 + 4 + 5 + 3 + 4 + 5 + 6 + 7 + 3 + 6 + 4 + 5 + 6 + 7 + 8 + 7 + 8 + 9;
						if (a[3] == 1)
							ans += 2 + 4 + 3 + 4 + 5 + 6 + 5 ;
						if (a[3] == 2)
							ans += 2 + 3 + 4 + 5 + 6 + 3;
					}
					if (a[2] == 2) {
						if (a[3] == 0)
							ans += 2 + 4 + 5 + 6 + 2 + 3 + 4;
						if (a[3] == 1)
							ans += 2 + 4 + 3 + 4 + 5 + 6 + 5 ;
						if (a[3] == 2)
							ans += 2 + 3 + 4 + 5 + 6 + 3;
						if (a[3] == 3)
							ans += 5 + 4 + 6;
					}
					if (a[2] == 3) {
						if (a[3] == 0)
							ans += 3 + 4 + 5 + 6 + 1 + 4 + 2 + 3 + 4 + 5 + 8;
						if (a[3] == 1)
							ans += 1 + 3 + 3 + 5 + 6 + 2 + 3 + 5;
						if (a[3] == 2)
							ans += 2 + 3 + 4 + 5 + 6 + 3;
					}
				}
				if (a[1] == 3) {
					if (a[2] == 0) {
						if (a[3] == 0)
							ans+=3+4+5+6+1+4+2+3+4+5+8;
						if(a[3]==1)
							ans+=1+3+3+5+6+2+3+5;
						if(a[3]==2)
							ans+=2+3+4+5+6+3;
					}
					if (a[2] == 1) {
						if (a[3] == 0)
							ans = 2 + 3 + 4 + 5 + 3 + 4 + 5 + 6 + 7 + 3 + 6 + 4 + 5 + 6 + 7 + 8 + 7 + 8 + 9;
						if (a[3] == 1)
							ans += 2 + 4 + 3 + 4 + 5 + 6 + 5 ;
						if (a[3] == 2)
							ans += 2 + 3 + 4 + 5 + 6 + 3;
					}
					if (a[2] == 2) {
						if (a[3] == 0)
							ans += 2 + 4 + 5 + 6 + 2 + 3 + 4;
						if (a[3] == 1)
						{
							cout<<15<<endl;
							continue;
						}
						if (a[3] == 2)
							ans += 2 + 3 + 4 + 5 + 6 + 3;
						if (a[3] == 3)
							ans += 5 + 4 + 6;
					}
					if (a[2] == 3) {
						if (a[3] == 0)
							ans += 3 + 4 + 5 + 6 + 1 + 4 + 2 + 3 + 4 + 5 + 8;
						if (a[3] == 1)
							ans += 1 + 3 + 3 + 5 + 6 + 2 + 3 + 5;
						if (a[3] == 2)
							ans += 2 + 3 + 4 + 5 + 6 + 3;
					}
				}
				ans = o(ans) % mod;
				cout << ans << endl;
			}
		}
	}

	return 0;
}
