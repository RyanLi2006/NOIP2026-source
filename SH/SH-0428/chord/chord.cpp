#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void FileIO(const char * inpf, const char * outf) {
	freopen(inpf, "r", stdin);
	freopen(outf, "w", stdout);
}

int testid = 0, testcases = 0;
ll a, b;

ll exgcd(ll a, ll b, ll & x, ll & y) {
	if (b == 0) {
		x = 1, y = 0;
		return a;
	}
	ll g = exgcd(b, a%b, y, x);
	y -= a / b * x;
	return g; 
}

ll work(ll a, ll b, ll dif) {
	// cout << a % dif << " "<<b%dif<<" "<<dif-(a%dif+b%dif)%dif<<endl;
	
	ll m = ((2 * dif - a % dif - b % dif) % dif);
	// cout<<"2x === " << m <<" (mod "<<dif<<")"<<endl;
	
	ll tmp = 1ll<<60;
	// 2x === m (mod dif)
	// 2x === 99999808 (mod 99999990)
	if (m % 2 == 0) {
		ll minx = m / 2;
		assert(0 <= minx && minx < dif);
		tmp = min(tmp, (a+minx) * (b+minx) / __gcd(a+minx, b+minx));
		if (dif % 2 == 0 && minx < dif/2)
			tmp = min(tmp, (a+minx+dif/2) * (b+minx+dif/2) / __gcd(a+minx+dif/2, b+minx+dif/2));
	}
	{
		if (dif % 2 == 0) {
			assert(m % 2 == 0);
		} else {
			// x === m * 2^-1 (mod dif)
			// x === m * inv (mod dif), 2inv+dif*k=1
			
			ll inv = 0, kk = 0;
			exgcd(2,dif,inv,kk);
			
			inv = (inv + dif + dif) % dif;
			
			ll minx = m * inv % dif;
			
			tmp = min(tmp, (a+minx) * (b+minx) / __gcd(a+minx, b+minx));
		}
	}
	
	return tmp;
}

int factors[200010];

void solve() {
	cin>>a>>b;
	if (a<b) swap(a, b);
	if (a == b) {
		cout << a << '\n'; // льеп 
		return;
	}
	ll ans = 1ll<<60;
	ll dif = a - b; 
	ll factcnt = 0;
	for (ll i=1;i*i<=dif;i++) {
		if (dif % i) continue;
		if (i*i==dif) factors[++factcnt] = i;
		else factors[++factcnt] = i, factors[++factcnt] = dif/i;
	}
	
	ans = min(ans, a * b / __gcd(a, b));
	
	ans = min(ans, work(a,b,dif)); 
	
	for (int i=1;i<=factcnt;i++) {
		ll rrrrr = work(a,b,factors[i]);
		// cout<<factors[i]<<":"<<rrrrr<<" \n"[i==factcnt];
		ans = min(ans, rrrrr);
	}
	
//	for (ll i=0;ans > 10999998900;i++) {
//		ans = min(ans, (a+i)*(b+i)/__gcd(a+i,b+i));
//		if (ans ==10999998900 ) cout<<"O: "<<i<<"!"<<endl;
//	}
	cout<<ans<<'\n';
//	for (int i=0;i<=10000;i++) {
//		cout<<__gcd(a+i, b+i)<<","<<(a+i) * (b+i) / __gcd(a+i, b+i)<<" \n"[i==100];
//	}
}

int main() {
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	FileIO("chord.in", "chord.out");
	cin>>testid>>testcases;
	while (testcases--) solve();
}
