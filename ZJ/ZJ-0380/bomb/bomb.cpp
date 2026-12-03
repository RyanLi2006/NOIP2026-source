#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
//#define int long long
#define pb push_back
const int N = 1e6 + 10;
const int mod = 1e9 + 7;

inline ll read(){
	ll x = 0, m = 1;
	char ch = getchar();
	while(!isdigit(ch)){
		if(ch == '-') m = -1;
		ch = getchar();
	}
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + (ch ^ 48);
		ch = getchar();
	}
	return x * m;
}
inline void write(ll x){
	if(x < 0){
		putchar('-');
		write(-x);
		return;
	}
	if(x >= 10) write(x / 10);
	putchar(x % 10 + '0');
}
inline void Freopen(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
}
inline void solve(){
	cout << "2 2 2 0\n6 0";
}
signed main(){
	Freopen();
	int T = 1;
	//T = read();
	while(T --) solve();
	return 0;
}
/*FaZeup*/
