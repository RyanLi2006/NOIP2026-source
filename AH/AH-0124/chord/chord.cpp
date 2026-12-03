#include<bits/stdc++.h>
using namespace std;

const long long inf = 1e17 + 7;
int opt, T, n;
long long a, b, ans = inf;

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> opt >> T;
	while(T--){
		cin >> a >> b;
		ans = inf;
		if(a == b){
			cout << a << "\n";
			continue;
		}
		if(a > b)
			swap(a, b);
		if(a >= sqrt(b - a)){
			for(int i = a; i <= b - a; i++){
				if((b - a) % i == 0){
					ans = 1ll * (b + i - a) * i / __gcd(b + i - a, 1ll * i);
					break;
				}
			}
			if(ans != inf){
				cout << ans << "\n";
				continue;
			}
		}
		else{
			for(int i = a; i <= sqrt(b - a); i++){
				if((b - a) % i == 0){
					ans = 1ll * (b + i - a) * i / __gcd(b + i - a, 1ll * i);
					break;
				}
			}
			if(ans != inf){
				cout << ans << "\n";
				continue;
			}
		}
		int t = 1ll * ((a - 1) / (b - a) + 1) * (b - a) - a;
		cout << 1ll * (a + t) * (b + t) / __gcd(a + t, b + t) << "\n";
	}
	return 0;
}