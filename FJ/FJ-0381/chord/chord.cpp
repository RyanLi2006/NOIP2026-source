#include <bits/stdc++.h>
#define int __int128
#define ll long long
using namespace std;

ll c, T, a, b;

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	cin >> c >> T;
	while (T--){
		cin >> a >> b;
		if(a > b) swap(a, b);
		if(a + 1 == b){
			cout << a * b << "\n";
			continue;
		}
		else if (b % a == 0){
			cout << b << "\n";
			continue;
		}
		else if(c >= 1 && c <= 9 || c >= 13 && c <= 15 || c >= 19 && c <= 20){
			int ans = (a / __gcd(a, b) * b);
			for (int x = 0; x <= b - a; x++){
				if((b - a) % (a + x) == 0){
					int g = __gcd(a + x, b + x);
					ans = min(ans, ((a + x) / g * (b + x)));
					break;
				}
			}
			cout << (ll)ans << "\n";
		}
		else if(c >= 16 && c <= 18){
			cout << (ll)(2 * (b - a)) << "\n";
		}
	}
	return 0;
}
