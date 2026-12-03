#include <algorithm>
#include <cstdio>
#include <cmath>

long long gcd(long long x, long long y) {
	while (y != 0) {
		long long t = x % y;
		x = y;
		y = t;
	}
    return x;
}

void solve() {
	long long a, b;
	scanf("%lld%lld", &a, &b);
	if (a == b) {
		printf("%lld\n", a);
		return;
	}
	if (a > b) std::swap(a, b);
	if (b % a == 0) {
		printf("%lld\n", b);
		return;
	}
	int delta = b - a;	
	long long ans = a / gcd(a, b) * b;
	
	for (int i = delta / a; i > 0; --i) {
		if (delta % i == 0) {
			if (delta + delta / i < ans) ans = delta + delta / i;
			break;
		}
	}
	/*
	for (int i = ceil(delta / a), j = 0; i <= delta && j < 4; ++i) {
		if (delta % i == 0) {
			int cul = delta / i; // < a
			int t = ceil(a / cul);
			long long tmp = 1ll * cul * t * t + 1ll * delta * t;
			if (tmp < ans) ans = tmp;
			++j;
		}
	}
	*/
	if (delta < a) {
		int tries = 4;
		if (delta > 5000000) tries = 3;
		if (delta > 5000000 && a - delta < 1000000) tries = 2;
		if (delta > 10000000) tries = 2;
		if (delta > 10000000 && a - delta < 6000000) tries = 1;
		for (int t = ceil(a / delta), j = 0; j < tries; ++t, ++j) {
		int l = ceil(1.0 * a / t);
		int r = floor(1.0 * a / (t - 1));
			for (int i = r; i >= l; --i) {
				if (delta % i == 0) {
					long long tmp = 1ll * i * t * t + 1ll * delta * t;
					if (tmp < ans) ans = tmp;
					break;
				}
			}
		}
	}
	else {
		int tries = 4;
		if (a > 4000000) tries = 3;
		if (a > 9000000) tries = 2;
		if (a > 13000000) tries = 1;
		for (int t = 2; t < tries + 2; ++t) {
			int l = ceil(1.0 * a / t);
			int r = floor(1.0 * a / (t - 1));
			for (int i = r; i >= l; --i) {
				if (delta % i == 0) {
					long long tmp = 1ll * i * t * t + 1ll * delta * t;
					if (tmp < ans) ans = tmp;
					break;
				}
			}
		}
	}
	printf("%lld\n", ans);
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	scanf("%d%d", &c, &t);
	while (t--) {
		solve();
	}
	return 0;
}

/*
maxans=lcm(a,b)=ab/gcd(a,b), a<b
lcm(a+x,b+x)=(a+x)(b+x)/gcd(a+x,b+x)
			=(ab+(a+b)x+x^2)/gcd(a+x,b+x)
			
==> (b+x)-(a+x)=b-a
    factor b-a=A_1*A_2*...*A_n=delta
    先选cul，再选t。为了最小，t一定满足t=ceil(a/cul)。 
	let a+x=cul*t, b+x=cul*t+delta t=ceil(a/cul)
	ans = (cul*t)*(cul*t+delta)/cul=cul*t^2+delta*t
	a=100
	del=12 cul=12 t=9
	
	<1> a > cul:  then t in [2,a]  ans >= (a^2 + a*delta)/cul
	d=10,a=3,cul=2,t=2
	8+20=28   b=13
	<2> a <= cul: ans = cul + delta

b-a=99,999,990
cul=99,999,990
t=10

b-a=6
cul=6
t=1


a=1,b=10000000
b-a=9999999

a=900000001
b=999999991
delta=99999990

10999998900

hence t(a+x)=b+x, at+xt=b+x, x=(b-at)/(t-1)
      t(a+x)=2b+2x, x=(2b-at)/(t-2) 
      
      t(a+x)=m(b+x), x=(mb-at)/(t-m), m<a+x

(a+x)/gcd=p,(b+x)/gcd=q

(a+x)/(b+x)=p/q
q(a+x)-p(b+x)=0
(q-p)x=pb-qa

gcd(a+x,b+x)>1
p(a+x)+q(b+x)=gcd
pa+px+qb+qx=gcd
x=(gcd-pa-qb)/(p+q)

4 13
t = 3, x=(13-12)/2
t = 2, x=(13-8)/1=5
*/
