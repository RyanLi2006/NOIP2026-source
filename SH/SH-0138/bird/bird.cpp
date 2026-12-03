#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MOD = 1e9 + 7;
const int N = 5005;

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
int n, p, a[N];
ll pw[N], ipw[N], spw[N], sipw[N], ssipw[N];
ll f[N];

ll qpow(ll x, ll y) {
	ll ret = 1;
	for(; y; y >>= 1) {
		if(y & 1) ret = ret*x % MOD;
		x = x*x % MOD;
	}
	return ret;
}

void sol1() {
	n = read();
	p = read();
}

void sol2() {
	n = read();
	p = read();
	for(int i = 1; i <= n; ++i) a[i] = read();
	pw[0] = 1;
	spw[0] = 1;
	for(int i = 1; i <= n; ++i) {
		pw[i] = pw[i - 1]*p % MOD;
		spw[i] = (spw[i - 1] + pw[i]) % MOD;
	}
	ipw[n] = qpow(p, MOD - 1 - n);
	sipw[0] = ssipw[0] = 1;
	for(int i = n - 1; i >= 0; --i) ipw[i] = ipw[i + 1]*p % MOD;
	for(int i = 1; i <= n; ++i) sipw[i] = (sipw[i - 1] + ipw[i]) % MOD, ssipw[i] = (ssipw[i - 1] + sipw[i]) % MOD;
	f[n + 1] = 1;
	for(int i = n; i >= 0; --i) {
		f[i] = f[i + 1];
		for(int j = i + 2; j <= n + 1; ++j) {
			f[i] += f[j]*(ssipw[j - i - 2]) % MOD;
		}
		if(i) f[i] = f[i]*spw[n - i] % MOD;
	}
	print(f[0]*qpow(p, (n + 1)*n/2) % MOD);
	putchar('\n');
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	c = read();
	T = read();
	while(T--) {
		sol2();
	}
	return 0;
}
