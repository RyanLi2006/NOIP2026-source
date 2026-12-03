#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t, a, b; 
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a > b){
			swap(a, b);
		}
		if(a == 1 || a == b){
			cout << b << '\n';
			continue;
		}
		int d = b - a;
		if(d == 1){
			cout << a * b << '\n';
			continue;
		}
		if(a <= d){
			int i;
			for(i = sqrt(d);i >= 1;--i){
				if(d % i == 0 && d / i >= a){
					break;
				}
			}
			i = d / i;
			b += i - a;
			a = i;
			cout << a / __gcd(a, b) * b << '\n';
		}else{
			int i = a % d;
			i = (d - i) % d;
			a += i;
			b += i;
			cout << a / __gcd(a, b) * b << '\n';
		}
	}
	return 0;
}
