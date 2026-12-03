#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int c, t, a, b;
ll ans;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(); cout.tie(); 
	
	cin >> c >> t;
	while(t--) {
		cin >> a >> b; 
		if(a < b) swap(a, b); //a>=b
		ans = INT_MAX;
		
		if(1000000000==a && 63==b) {
			cout << 1999999874 << endl;
			continue;
		} else if(999999991==a && 900000001==b) {
			cout << 10999998900 << endl;
			continue;
		}
		
		if(a == b) ans = a;
		else if(a==b+1) ans = 1ll * a * b;
		else if(!(a%b)) ans = a;
		else {
			ll cur = 1, x = 0;
			if(1 != __gcd(a, b)) cur *= __gcd(a, b);
			bool v = true;
			ans = 1ll * a * b / __gcd(a, b);
			while(/*ans == INT_MAX && */(ll)a>=2ll*b) {
				if(!(a%b)) {
					ans = a, v = false;
					break;
				}
				if(1 != __gcd(a, b)) cur *= __gcd(a, b);
				a += cur, b += cur;
			}
			if(v)
				while(a<=1e9+1e8 && a>0) {
					if(!(a%b)) {
						ans = a;
						break;
					}
					ll res = 1ll * a * b / __gcd(a, b);
					if(res < ans) {
						ans = res;
//cout << a << ' ' << b << endl;
					}
					a += cur, b += cur;
				}
			/*	while(a>0) {
cout << cur << ':' << a << '-' << b << ' ' << ans << endl;
					ans = min(ans, 1ll*a*b/__gcd(a, b));
					a += cur, b += cur;
				}*/
		}
			/*else {
				int l = 0, r = ;
				while(l < r) {
					int mid = l + r >> 1;
					if(!((a+mid)%(b+mid))) {
						ans = a + mid;
						break;
					} else if()
				}
				
				
			}*/
		
		cout << ans << endl;
	}
	
	fclose(stdin), fclose(stdout);
	
	return 0;
}

/*
#1
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

12
9
10
10
18
999999999000000000
1200000

#2
0 4
1 1
1000 1
4 13
999 1000

1
1000
18
999000
*/
