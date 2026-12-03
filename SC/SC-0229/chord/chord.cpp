#include<bits/stdc++.h>
using namespace std;
#define int long long
int c, T;
int a, b;
int f(int n, int m, int gcd){
	int t = ceil(m * 1.0 / gcd) * gcd;
	int x = t - m;
	return t / gcd * (n + x);
}
void Solve(){
	cin >> a >> b;
	if(a > b)swap(a, b);
	if(a == b){cout << b << endl; return void();}
	int Ans = 1e18;
	for(int k = 1; k * k <= a; k++){
		if((b - a) % k != 0)continue;
		Ans = min(Ans, f(a, b, k));
		Ans = min(Ans, f(a, b, (b - a) / k));
	}
	cout << Ans << endl;
	return void();
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> T;
	while(T--)Solve();
	return 0;
}