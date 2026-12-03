#include<bits/stdc++.h>
#define LoveCyrene ios :: sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)
#define LoveAnastasya freopen("chord.in", "r", stdin)
#define LoveOdette freopen("chord.out", "w", stdout)
#define int long long
using namespace std;;

int lcm(int x, int y){
	return x * y / __gcd(x, y);
}

vector<int> fac(int x){
	vector<int> res;
	for (int p = 1; p * p <= x; ++p){
		if(x % p == 0){
			res.push_back(p);
			if(p * p != x) res.push_back(x / p);
		}
	}
//	res.push_back(x); 
	sort(res.begin(), res.end());
	return res;
} 

int Anastasya(int a, int b){
	if(a > b) swap(a, b); 
	if(a == b) return a;
	if(b % a == 0) return b;
	
	int d = b - a, ans = 5e18;
	
	for (int p : fac(d)){
		int x = (p - a % p) % p;
		ans = min(ans, lcm(a + x, b + x));
	}
	
	return ans;
}

signed main(){
	LoveAnastasya;
	LoveOdette;
	LoveCyrene;
	int C, T; cin >> C >> T;
	for (int a, b; T--; cin >> a >> b, cout << Anastasya(a, b) << '\n');
	return 0;
}
/*
0 3
1000000000 1
398999 1198999
900000001 999999991

*/