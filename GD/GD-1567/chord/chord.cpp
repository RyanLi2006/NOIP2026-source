#include <bits/stdc++.h>

using namespace std;
const int N = 1e5;
typedef long long ll;
int c,t;
ll a,b,gcd,ans,m,stat;

ll GCD(ll x, ll y) {
	if (y > x) swap(x,y);
	if (x % y == 0) return y;
	return GCD(y,x % y); 
}

ll LCM(ll x, ll y) {
	return (x * y) / GCD(x,y);
}

stack<ll> st;

void llswap(ll x, ll y) { ll tmp = x; x = y; y = tmp; return ; }
void modswap(ll x, ll y) {
	ll tmp = x;
	x = y;
	y = tmp % x;
	return ;
}


bool notp[N];
ll p[N],cnt,ev[N];

bool prime(ll x) {
	return (!notp[x]);
}

ll solve(ll x, ll y) {
	if (x < y) swap(x,y);
	m = x - y;
	ll tmp = LCM(x,y);
	for(ll i = 1; i <= ev[int(sqrt(m))]; i ++) {
		ll now = p[i];
		ll lar = y + now;
		tmp = min(tmp,now * solve(m + lar, lar));
	}
	return tmp;
}



void init() {
	notp[1] = 1,p[0] = 1;
//	for(int i = 1; i <= N - 2; i ++) 
	for(int i = 2; i <= N - 2; i ++) {
		if (!notp[i]) p[++cnt] = i;
		ev[i] = cnt;
		for(int j = 1; j <= cnt; j ++) {
			if (i * p[j] > N - 2) break; 
			notp[i * p[j]] = 1;
		}
	}
	return ;
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	init();
	if (c <= 9 || (13 <= c && c <= 15)) while (t --) {
		cin >> a >> b;
		if (a < b) swap(a,b);
		if (a % b == 0) {
			cout << a << endl;
			continue;
		}
		gcd = GCD(a,b),ans = LCM(a,b);
		a /= gcd, b /= gcd;
		m = a - b;
		
		for(ll i = 1; i <= min(a,m); i ++) {
			ans = min(ans,LCM(a + i, b + i));
		}
		cout << ans << endl;
	}else if (10 <= c && c <= 12) while (t --) {
		cin >> a >> b;
		cout << a * b << endl;
	}else while (t --) {
		cin >> a >> b;
		if (a < b) swap(a,b);
		if (a % b == 0) {
			cout << a << endl;
			continue;
		}
		ans = LCM(a,b);
		m = a - b;
		for(ll i = 0; i <= ev[int(sqrt(m))]; i ++) {
			ll now = p[i];
			ll lar = b - (b % now) + now;
			ans = min(ans,LCM(m + lar, lar));
		}
		cout << ans << endl;
	}
	return 0;
}
