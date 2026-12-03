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

int c, T;

ll a, b;
ll gcd (ll x, ll y) {
	if (y == 0) return x;
	return gcd(y, x % y);
}
ll lcm(ll x,ll y) {
	return (x / __gcd(x, y)) * y;
}
/*
ll exgcd (ll a, ll b, ll &x, ll &y) {
	if (b == 0) {
		x = 1, y = 0;
		return a;
	}
	//ll t1 = x;
	//ll t2 = y;
	ll d = exgcd(b, a % b, y, x);
	//x = ;
	//y = ;
	//return d;
}
*/
/*
zheng ru wo men shizhong xiwang x dailaide gaibianliangjinkenengdexiao
* suoyi jisuanhuiyouruxiajieguo
LCM(d + i, i) = (d + i) * (i / gcd(d + i, i))
qizhong i / gcd(d = i, i) de liangji shijuedingxingde
* suoyi womenzhixuyaoguanzhu shifouyoudongxikeyigaibiantadejuedingxing
* shouxian keyizhengming
* lcm(d + i, i) < lcm(2d + i, d + i)
* jiwomendemeijubuhuichaoguo d
* then
* it's about what to do with i
* ranhou women jiu faxian 
* As if i / gcd(d + i, i) is min enough,
* any more delta(<d) is "aviable"
* 
* so we find it?
* The last problem is how to find the min one
* emmm
* 
* And gcd(i + d, i) = gcd(i, d)
* Ha
* i / gcd(i, d) means the factor that i have but d don't have
* 
* Ok, find the min factor
* 
* 
*/

/*
 * Thanks my teacher.
 * 
 * 
 * */
int main () {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	using fst::read;
	using fst::write;
	c = read(), T = read();
	while (T --) {
		a = read();
		b = read();
		
		
		if (a < b) swap(a, b);	// a >= b
		
		ll g = gcd(a, b);
		
		if (g == b) {
			write(a);
			putchar('\n');
			continue;
		}
		
		a = a / g;
		b = b / g;
		
		ll d = a - b;
		
		
		if (d == 1) {
			write(a * b * g);
			putchar('\n');
			continue;
		}
		
		ll ans = lcm(d, (d + b));
		//for (ll i = 0; i <= d; ++ i) {
		//	ans = min(ans, lcm(b + i, (a + i)));
		//}
		//cout << g << " ";
		
		int dp = d;
		int lev = b / d;
		
		for (ll i = 2; i <= sqrt(dp) + 1; ++ i) {		// O(log^2 d)
			while (dp % i == 0) {
				dp /= i;
				if (dp + lev * d >= b) {
					ans = min (ans, lcm(lev * d + dp, (lev + 1) * d + dp));
				}
				else {
					ans = min (ans, lcm((lev + 1) * d + dp, (lev + 2) * d + dp));
				}
			}
		}
		if (b == d * lev) ans = min (ans, lcm(a, b));
		else ans = min (ans, lcm(d * (lev + 1), d * (lev + 2)));
		write(ans * g);
		putchar('\n');
		// Bu yao wang le ba 'g' cheng hui lai !!!!
	}
	return 0;
}
