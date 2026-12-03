#include <cstdio>
#include <algorithm>
#include <cmath>
typedef unsigned int uint;
typedef unsigned long long uLL;
inline void Min(uLL &a,uLL b) {if(a>b) a=b;}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	short t; scanf("%*hu%hd",&t);
	while(t--) {
		uint a,b,c; scanf("%u%u",&a,&b);
		if(a==b) {printf("%u\n",a); continue;}
		if(a>b) std::swap(a,b); c=b-a;
		uLL ans=(uLL)a*b;
		const uint m=std::sqrt(c);
		for(uint i=1;i<=m;++i) {
			if(c%i==0) {
				int _a=(a+i-1)/i*i,_b=_a+c,j=c/i;
				Min(ans,_a/std::__gcd(_a,_b)*(uLL)_b);
				_a=(a+j-1)/j*j,_b=_a+c;
				Min(ans,_a/std::__gcd(_a,_b)*(uLL)_b);
			}
		}
		printf("%llu\n",ans);
	}
	return 0;
}