#include<bits/stdc++.h>

#define int long long

using namespace std;

int C, T;

int gcd(int A, int B){
	if(A < B){
		swap(A, B);
	}
	if(B == 0){
		return A;
	}
	int t = A - A / B * B;
	return gcd(B, t);
}

void solve(){
	
	int a, b;
	cin>> a >> b;
	if(a > b){
		swap(a, b);
	}
	if(a == b){
		cout<< a << "\n";
		return ;
	}
	if(a + 1 == b){
		cout<< a * b << "\n";
		return ;
	}
	if(b % a == 0){
		cout<< b << "\n";
		return;
	}
	if(C <= 15 || (b - a) <= 5e6){
		int ans = 1e18 + 5;
		for(int i = 0; i <= b - a; i++){
			int p = (a + i) * (b + i);
			ans = min(ans, p / gcd(a + i, b + i));
		}
		cout<< ans << "\n";
		return ;
	}
	if(16 <= C && C <= 18){
		int ans = 2 * (b - a);
		int t = min(b - a, 5000000 * 1ll);
		for(int i = 0; i <= t; i++){
			int p = (a + i) * (b + i);
			ans = min(ans, p / gcd(a + i, b + i));
		}
		cout<< ans << "\n";	
		return ;
	}
	
	if(a < b - a){
		int t = b - a;
		int ans = 1e18;
		for(int i = a + 1; i <= sqrt(t); i++){
			if(t % i == 0){
				ans = min(ans, b + i - a);
			}
		}
		cout<< ans << "\n";
		return ;
	}
	
	int t = b - a;
	int i = ceil(a * 1.0 / t);
	cout<< (i + 1) * i * t << "\n";
	
	return ;
}

signed main(){
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); 
	
	cin>> C >> T;
	for(int i = 1; i <= T; i++){
		solve();
	}
	
	return 0;
} 
/*
19 3
1000000000 1
398999 1198999
900000001 999999991

*/
