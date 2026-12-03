#include<bits/stdc++.h>
using namespace std;

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	for(int i = 0;i < t;i++){
		long long a, b;
		long long gg = 1;
		cin >> a >> b;
		long long c = abs(a - b), d = min(a, b);
		long long ans, e = 0;
		if(c == 0){
			cout << a << endl;
			continue;
		}
		ans = a / __gcd(a, b) * b;
		long long x = __gcd(a, b);
		for(long long j = 1;j < c;j++){
			if(gg < max(__gcd(d + j, c), x)){
				gg = __gcd(d + j, c);
				e = j;
				if(ans > (a + e) / gg * (b + e)){
					ans = (a + e) / gg * (b + e);
				}
			}
		} 
		cout << ans << endl;
	}
	return 0;
} 
