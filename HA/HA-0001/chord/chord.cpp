#include <bits/stdc++.h>
#define ll long long 

using namespace std;

void solve () {
	ll a, b; cin >> a >> b;
	if (a == b) {
		cout << a << "\n"; 
		return; 
	}
	if (a > b) swap(a, b);  
	ll ans = a*b; 
	for (int i = 1;i*i <= b-a;i++) {
		if ((b-a)%i) continue; 
		int t = (i-a%i)%i; 
		ans = min(ans, (a+t)*(b+t)/i); 
		int j = (b-a)/i; 
		t = (j-a%j)%j; 
		ans = min(ans, (a+t)*(b+t)/j); 
	}
	cout << ans << "\n"; 
}

int main () {
	freopen("chord.in", "r", stdin); 
	freopen("chord.out", "w", stdout); 
	int c, T; cin >> c >> T;
	while (T--) solve(); 	
	return 0; 
}
