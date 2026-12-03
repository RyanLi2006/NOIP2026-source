#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

namespace IO {

ll read() {
	ll x = 0;
	int tag = 1;
	char ch = getchar();
	while(!isdigit(ch)) {
		if(ch == '-') tag = -1;
		ch = getchar();
	}
	while(isdigit(ch)) {
		x = x*10 + ch - 48;
		ch = getchar();
	}
	return x;
}

void print(ll x) {
	if(!x) {
		putchar(48);
		return;
	}
	if(x < 0) {
		putchar('-');
		x = -x;
	}
	int stk[25], top = 0;
	for(; x; x /= 10) stk[++top] = x % 10;
	for(; top; --top) putchar(stk[top] + 48);
}

}

using IO::read;
using IO::print;

int c, T;
ll a, b;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	c = read();
	T = read();
	while(T--) {
		a = read();
		b = read();
		if(a > b) swap(a, b);
		b -= a;
		if(a <= b || b == 0) {
			while(b % a) {
				a = a + 1;
				a = b/(b/a);
			}
			print(a + b);
			putchar('\n');
		}
		else {
			if(a % b) a = (a/b + 1)*b;
			print(a/b*(a + b));
			putchar('\n');
		}
	}
	return 0;
}
