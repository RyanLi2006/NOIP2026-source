#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	ull c, t;
	cin >> c >> t;
	while(t--){
		ull a, b, ans = 1e18;
		cin >> a >> b;
		if(a == b){
			cout << a << "\n";
			continue;
		}
		if(a > b) swap(a, b);
		for(ull i=1; i*i<=b-a; i++){
			if((b - a) % i == 0){
				ull j=(b-a)/i;
				ans = min({ans, (a+i-1)/i*i*((b+i-1)/i*i)/i, (a+j-1)/j*j*((b+j-1)/j*j)/j});
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
