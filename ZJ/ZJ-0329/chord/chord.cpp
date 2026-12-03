#include<bits/stdc++.h>
#define ll long long
using namespace std;
inline ll read(){
	ll f = 1, x = 0;
	char c = getchar();
	while(c < '0' || c > '9'){
		if(c == '-'){
			f = -1;
		}
		c = getchar();
	}
	while(c >= '0' && c <= '9'){
		x = x*10+c-48;
		c = getchar();
	}
	return x*f;
}
inline void write(ll x){
	if(x < 0){
		putchar('-');
		x = -x;
	}
	if(x > 9){
		write(x/10);
	}
	putchar(x%10+'0');
}

ll gcd(ll a, ll b){
	if(b == 0) return a;
	return gcd(b, a%b);
}

ll a, b, c, t;
ll ys[1005];
ll yst[1005];
namespace ans{
	void solve(){
		c = read();t = read();
		while(t--){
			a = read();
			b = read();
			if(a == b){
				write(a);
				//putchar('\n');
				continue;
			}
			if(a < b) swap(a, b);
			ll x = ((a-b)-(b%(a-b)))%(a-b);
			ll bx1 = (a+x)*(b+x)/(a-b), bx2 = a*b/gcd(b, a-b);
			//bx3
			ll bx3 = 1e18;
			for(int i = 2;i*i <= (a-b);i++){
				if((a-b)%i == 0){
					ll x = i;
					ll y = (a-b)/i;
					if(x > b) bx3 = min(bx3, a+x-b);
					if(y > b) bx3 = min(bx3, a+y-b);
				}
			}
			write(min(bx1, min(bx2, bx3)));
		}
	}
}

int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ans::solve();
	return 0;
}
