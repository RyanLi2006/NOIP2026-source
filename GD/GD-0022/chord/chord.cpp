#include<bits/stdc++.h>
using namespace std;
const int N = +7;
int c, T;
int a, b;
long long ans;
long long solve(int x){
	return 1ll*(a+x)*(b+x)/__gcd(a+x, b+x);
}
int ned(int x){
	if(a%x) return x-a%x;
	return 0;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		if(a > b) swap(a, b);
		ans = solve(0);
		for(long long i = 1; i*i <= b-a; i++){
			if((b-a)%i == 0){
				ans = min(ans, solve(ned(i)));
				if(i*i != b-a) ans = min(ans, solve(ned((b-a)/i)));
			}
		}
		cout << ans << '\n';
	}
	return 0;
} 
