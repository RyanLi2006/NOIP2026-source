#include<bits/stdc++.h>
using namespace std;

int c, t;

void solve1(){
	while(t--){
		long long a, b, ans = 1e18;
		cin >> a >> b;
		for(int i=1; i<=1e5; i++){
			long long g = __gcd(a, b);
			ans = min(ans, a * b / g);
			a++;
			b++; 
		}
		cout << ans << '\n';
	}
}

void solve2(){
	while(t--){
		long long a, b;
		cin >> a >> b;
		cout << a * b << '\n';
	}
}

void solve3(){
	while(t--){
		long long a, b;
		cin >> a >> b;
		cout << (max(a, b) - min(a, b)) * 2 << '\n';
	}
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	if(c <= 9) solve1();
	else if(c <= 12) solve2();
	else solve3();
	return 0;
}
