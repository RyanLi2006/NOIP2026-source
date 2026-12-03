#include <bits/stdc++.h>
using namespace std;
long long ce, t, x, y, a, b, c, d, e, f, g, h, o, p, q, r;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%lld%lld", &ce, &t);
	for (int i = 1; i <= t; i++) {
		scanf("%lld%lld", &x, &y);
		a = max(x, y);
		b = min(x, y);
		c = a / b;
		d = a % b;
		g = a - b;
		h = gcd(a, b);
		h = a * b / h;
		e = LLONG_MAX;
		for (long long j = 1; j * j <= g; j++) {
			if (g % j)
				continue;
			if (j - b >= 0) {
				e = min(e, j - b);
				h = min(h, a + e);
			}
			if (g / j - b >= 0) {
				e = min(e, g / j - b);
				h = min(h, a + e);
			}
		}
		if (g) {
			o = (b - 1) / g;
			o = o * g + g;
			p = o - b;
			q = a + p;
			r = o * q / gcd(o, q);
			h = min(r, h);
		}
		printf("%lld\n", h);
	}
	return 0;
}


//本以为离开学校就不用导公式的我……
//(巴巴啦-雷巴啦五-巴雷-巴楼)(究竟多么绝望才能跳出这样的舞步)
//第一种情况留个过程：
//a/b=c……d
//a=b*c+d
//(a+e)/(b+e)=f
//a+e=f*(b+e)
//a+e=f*b+f*e
//e-f*e=f*b-a
//e*(1-f)=f*b-a
//e=(a-f*b)/(f-1)
//e=(a-f*b+b-b)/(f-1)
//e=(a-b)/(f-1)-b

//饿啊不会了，不管不管，找规律大法
//我看这个差值很奇怪啊
//难道说……