#include<bits/stdc++.h>
using namespace std;


using ll = long long;

namespace fst {
	ll read() {
		ll res = 0, f = 1;
		char c = getchar();
		while (c < '0' || '9' < c) {
			if (c  ==  '-') f = -1;
			if (c == EOF) return 0;
			c =  getchar(); 
		}
		while ('0' <= c && c <= '9') {
			res = res * 10 + (c - '0');
			c = getchar();
			if (c == EOF) return res * f;
		}
		return res * f;
	}
	int il = 0;
	char ip[128];
	void write (ll x) {
		if (x == 0) {
			putchar('0');
			return;
		}
		if (x < 0) {
			putchar('-');
			x = -x;
		}
		il = 0;
		while(x) {
			ip[il++] = (x % 10) + '0';
			x = x / 10;
		}
		while(il) {
			putchar(ip[--il]);
		}
		return;
	}
};

int main () {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "W", stdout);
	
	return 0;
}
