#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i, b, e) for(int i=b; i<=e; i++)
#define per(i, e, b) for(int i=e; i>=b; i--)
#define pii pair<int, int>

const int N=1e5+5;

ll getgcd(ll a, ll b) { return (!b?a:getgcd(b, a%b)); }

int main() {
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, t; cin >> c >> t;
	while(t--) {
		ll a, b; cin >> a >> b;
		if(a==b) {
			cout << a << '\n';
			continue;
		}
		if(a<b) swap(a, b);
		ll ans=a*b/getgcd(a, b);
		int del=a-b;
		for(ll i=2; i*i<=del; i++) {
			if(del%i==0) {
				ll now=(b+i-1)/i*i-b;
				ans=min(ans, (a+now)*(b+now)/getgcd(a+now, b+now));
				ll j=del/i;
				now=(b+j-1)/j*j-b;
				ans=min(ans, (a+now)*(b+now)/getgcd(a+now, b+now));
			}
		}
		ll now=(a-1)/del*del-b;
		ans=min(ans, (a+now)*(b+now)/getgcd(a+now, b+now));
		cout << ans << '\n';
	}// 1e4*1e2*log(1e9) = 2e7理论可过 
		// a+x = k(b+x)
		// x = (a-kb) / (k-1)
		// gcd(b+x, a-b)
	
	return 0;
} 
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
/*
0 4
1 1
1000 1
4 13
999 1000
*/