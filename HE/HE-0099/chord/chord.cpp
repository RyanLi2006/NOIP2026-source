#include<bits/stdc++.h>
#define ri register int
#define int long long

using namespace std;

inline int read(){
	int x = 0;
	char c = getchar();
	while(c < '0' || c > '9')c = getchar();
	while(c >= '0' && c <= '9'){
		x = (x << 3) + (x << 1) + c - 48;
		c = getchar();
	}
	return x;
}
void out(int x){
	if(x > 9)out(x / 10);
	putchar(x % 10 + 48);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int cs = read(),ts = read();
	while(ts--){
		int x = read(),y = read();
		int g = __gcd(x,y);
		int ans = x * y / g;
		for(ri i = 1 ; i <= abs(x - y) ; i++){
			 g = __gcd(x + i,y + i);
			ans = min(ans,(x + i) / g * (y + i));
		}
		cout << ans; 
		cout << '\n';
	}
	return 0;
}
