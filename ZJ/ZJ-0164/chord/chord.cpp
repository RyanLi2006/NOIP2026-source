// ~~60-90 pt expected.~~
// 100 pt expected?
// jzc orz pls pls pls
// zak orz pls pls pls
// lrj orz pls pls pls
// lsj orz pls pls pls
// zxj orz pls pls pls
// give me 1= pls pls pls
// ...
// This is the end?
#include <algorithm>
#include <cctype>
#include <cstdio>
#include <utility>
using namespace std;

template <typename T>
void read(T& x) {
	x=0; T f=1;
	char c;
	while(!isdigit(c=getchar())) if(c=='-') f=-1;
	while(isdigit(c)) x=(x<<3)+(x<<1)+(c^48), c=getchar();
	x*=f;
	return ;
}

int c, t;
long long a, b;

long long mcl(long long a, long long b) {
	return a*b/__gcd(a, b);
}

signed main(void) {
//	freopen("chord6.in", "r", stdin);
//	freopen(".out", "wb", stdout);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	read(c); read(t);
	fir:
	while(t--) {
		read(a), read(b);
		if(a>b) swap(a, b);
		if(a==b||b-a==1) {
			printf("%lld\n", mcl(a, b)); continue;
		}
		for(long long j = 1; ; ++j) {
			for(long long i = j*b/a; i > j; --i) {
				long long d=j*b-i*a;
//				printf(" %lld %lld\n", d, i-1);
				if(d%(i-j)) continue;
				printf("%lld\n", mcl(d/(i-j)+a, d/(i-j)+b));
				goto fir;
			}
		}
	}
	
	return 0;
}
