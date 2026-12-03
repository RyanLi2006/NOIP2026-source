#include <bits/stdc++.h>
using namespace std;

const long long INF = 0x3f3f3f3f3f3f3f3f;

int c, t;
long long a, b, ns;

int read(){
	int x = 0;
	char c = getchar();
	for(;c < '0' || c > '9';) c = getchar();
	for(;c >= '0' && c <= '9';c = getchar()) x = (x << 1) + (x << 3) + (c ^ 48);
	return x;
}

void work(long long y){
	long long x = a % y ? y - a % y : 0;
	ns = min(ns, (a + x) * (b + x) / y);
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int i;
	for(c = read(), t = read();t;--t){
		a = read();
		b = read();
		if(a > b) swap(a, b);
		if(a == b){
			printf("%lld\n", a);
			continue;
		}
		ns = INF;
		long long d = b - a;
		for(i = 1;i * i <= d;++i)
			if(d % i == 0){
				work(i);
				work(d / i);
			}
		printf("%lld\n", ns);
	}
	return 0;
}
