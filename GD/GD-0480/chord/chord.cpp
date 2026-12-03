#include<bits/stdc++.h>
#define int long long

using namespace std;

int tsk, A, B;

int gcd(int a, int b){
	return a ? gcd(b % a, a) : b;
}

int lcm(int a, int b){
	return a / gcd(a, b) * b;
}

void solve(){
	cin >> A >> B;
	if(A > B) swap(A, B);
	if(A == B) return cout << A << "\n", void();
	int res = lcm(A, B), C = B - A;
	for(int i = 1, x; i * i <= C; i++){
		if(C % i) continue;
		x = i - (A % i);
		res = min(res, lcm(A + x, B + x));
		x = (C / i) - (A % (C / i));
		res = min(res, lcm(A + x, B + x));
	}
	cout << res << "\n";
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	int T = 1;
	cin >> tsk;
	cin >> T;
	while(T--) solve();
	return 0;
}
