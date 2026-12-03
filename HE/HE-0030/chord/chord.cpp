#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 2e5 + 10;

ll C, t, a, b, x[N], cnt;
ll gcd(ll a, ll b){
	if(!b) return a;
	return gcd(b, a % b);
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	cin >> C >> t;
	while(t--){
		cin >> a >> b;
		if(a < b) swap(a, b);
		ll c = a - b;
		if(c == 1 || !c){
			cout << a * b / gcd(a, b) << '\n';
		} else {
			cnt = 0;
			for(ll i = 1;i * i <= c;i++){
				if(c % i == 0){
					x[++cnt] = i;
					if(i * i != c){
						x[++cnt] = c / i;
					}
				}
			}
			ll ans = 4e18;
			for(int i = 1;i <= cnt;i++){
				ll y = (ll)(ceil(b * 1.0 / x[i])) * x[i] - b;
				ans = min(ans, (a + y) * (b + y) / x[i]);
			}
			cout << ans << '\n';
		}
	}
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

0 4
1 1
1000 1
4 13
999 1000
*/
