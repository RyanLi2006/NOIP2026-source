#include<bits/stdc++.h>
using namespace std;

int c, t;
long long a, b;
long long ans;

int gcd(int x, int y){
	if(y == 0) return x;
	return gcd(y, x % y);
}

int main(){
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	
	while(t--){
		ans = 1e18 * 2;
		
		cin >> a >> b;
		
		if(a - b == 0){
			cout << a << endl;
			continue;
		}
		
		if(c >= 0 && c <= 9){
			int x = 0;
			while(x <= abs(a - b)){
				ans = min(ans, (a + x) * (b + x) / gcd((a + x), (b + x)));
				x++;
			}
			cout << ans << endl;
		}
		
		if(c >= 10 && c <= 12){
			cout << a * b << endl;
		}
		
		if(c >= 13 && c <= 15){
			int x = 0;
			while(x <= abs(a - b)){
				ans = min(ans, (a + x) * (b + x) / gcd((a + x), (b + x)));
				x++;
			}
			cout << ans << endl;
		}
		
		if(c >= 16 && c <= 18){
			int x = 0;
			while(x <= abs(a - b)){
				ans = min(ans, (a + x) * (b + x) / gcd((a + x), (b + x)));
				x++;
			}
			cout << ans << endl;
		}
		
		if(c >= 19 && c <= 20){
			int x = 0;
			while(x <= abs(a - b)){
				ans = min(ans, (a + x) * (b + x) / gcd((a + x), (b + x)));
				x++;
			}
			cout << ans << endl;
		}
	}
	
	
	
	return 0;
}
