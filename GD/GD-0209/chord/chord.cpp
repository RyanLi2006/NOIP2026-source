#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
#define FO(i, a, b) for(int i = (a); i <= int(b); ++i)
#define RP(i, a, b) for(int i = (a); i >= int(b); --i)
LL read() {
	LL s=0, f=1; char ch; while(isspace(ch=getchar()));
	while(ch == '-' || isdigit(ch)) ch == '-' ? (f=-1) : (s=s*10+ch-'0'), ch=getchar();
	return s*f;
}

namespace {
	int T;
	int gcd(int x, int y) {
		return y ? gcd(y, x%y) : x;
	}
	void work() {
		read(), T=read();
		while(T--) {
			int a=read(), b=read();
			if(a < b) swap(a, b);
			if(a == b) {
				printf("%d\n", a); continue;
			}
			int d = a-b; LL ans = 1LL * a * b / gcd(a, b);
			int B = (a - 1) / d * d;
			if(B > b) ans = min(ans, 1LL * (a+B-b) * B / d);
			FO(i, 1, sqrt(d)) {
				if(d % i) continue;
				if(i > b) ans = min(ans, 1LL*a+i-b);
				int j = d/i;
				if(j > b) ans = min(ans, 1LL*a+j-b);
			}
			printf("%lld\n", ans);
		}
	}
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	work(); return 0;
}
