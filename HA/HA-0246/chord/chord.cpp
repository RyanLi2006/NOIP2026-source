#include<bits/stdc++.h>
using namespace std;
#define int long long
#define double long double
#define uint unsigned long long

inline int read(){
	int t = 0, f = 1; char ch = getchar();
	while(ch < '0' || ch > '9') {
		if(ch == '-') f = -f;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9'){
		t = t * 10 + ch - '0';
		ch = getchar();
	} 
	return t * f; 
}
int a, b;
int gcd(int a, int b){
	if(a > b) swap(a, b);
	if(!a) return b;
	return gcd(b % a, a);
}
int ans;
int solve(int x){
	int val = (a + x - 1) / x * x - a;
	return (a + val) * (b + val) / x;
}
void work(){
	a = read();
	b = read();
	if(b < a) swap(a, b);
	int dt = max(b, a) - min(b, a);
	ans = a * b / gcd(a, b);
	for(int i = 1; i * i <= dt; i++){
		if(dt % i == 0){
			ans = min(solve(i), ans); 
			ans = min(solve(dt / i), ans);
		}
	} 
	cout << ans << '\n';
} 
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout); 
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0); 
	read();
	int TCS = read();
	while(TCS --){
		work();
	}
	return 0;
}
