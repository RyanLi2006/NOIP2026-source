#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int s = 0,w = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9'){if(ch == '-') w = -1;ch = getchar();}
	while(ch >= '0' && ch <= '9'){s = (s << 3) + (s << 1) + ch - '0';ch = getchar();}
	return s * w;
}
int gcd(int a,int b){
	if(b == 0) return a;
	return gcd(b,a % b);
}
bool check_prime(int x){
	for(int i = 2;i * i <= x;i++)
		if(x % i == 0) return 0;
	return 1;
}
void solve(){
	int a,b;a = read();b = read();
	if(abs(a - b) == 1){
		cout << a * b << "\n";
		return;
	}
	if(a > b) swap(a,b);
	int D = b - a;
	if(D <= 10000){
		int ans = LLONG_MAX;
		for(int x = 0;x <= D;x++)
			ans = min(ans,(a + x) / gcd(a + x,b + x) * (b + x));
		cout << ans << "\n";
		return;
	}
	if(check_prime(D)){
		if(b > 2 * a) cout << 2 * D << "\n";
		else cout << a / gcd(a,b) * b << "\n";
		return;
	}
	
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;c = read();T = read();
	while(T--)
		solve();
	return 0;
}

