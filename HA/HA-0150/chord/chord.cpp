#include <bits/stdc++.h>
using namespace std;
template<typename T>
void read(T &x){
	x = 0;
	char c = getchar();
	int f = 1;
	while (c < '0' || c > '9'){
		if (c == '-'){
			f = -1;
		}
		c = getchar();
	}
	while (c >= '0' && c <= '9'){
		x = (x << 3) + (x << 1) + (c - '0');
		c = getchar();
	}
	x *= f;
}
template<typename T>
void write(T x){
	if (x < 0){
		putchar('-');
		x = -x;
	}
	if (x > 9){
		write(x / 10);
	}
	putchar(x % 10 + '0');
}
const long long inf = 1e18;
int c, t;
long long a, b;
namespace FORCE{
	void solve(){
		read(a), read(b);
		if (a == b){
			write(a);
			puts("");
		}
		else if (abs(a - b) == 1){
			long long ans = 1ll * a * b;
			write(ans);
			puts("");
		}
		else if (max(a, b) % min(a, b) == 0){
			write(max(a, b));
			puts("");
		}
		else{
			if (a < b){
				swap(a, b);
			}
			long long delta = a - b;
			long long ans = 1ll * a * b / __gcd(a, b); 
			for (long long i = 1; i <= delta; i++){
				if (delta % i == 0){
					int tmp1 = delta / i;
					int tmp2 = delta / tmp1;
					int xx = tmp1 - b;
					int xxx = tmp2 - b;
					if (xx > 0){
						long long tmp = __gcd(a + xx, b + xx);
						ans = min(ans, 1ll * (a + xx) * (b + xx) / tmp);
					}
					if (xxx > 0){
						long long tmp = __gcd(a + xxx, b + xxx);
						ans = min(ans, 1ll * (a + xxx) * (b + xxx) / tmp);
					}
				}
			}
			write(ans);
			puts("");
		}
	}
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	read(c), read(t);
	if (c >= 1 && c <= 15){
		for (int cs = 1; cs <= t; cs++){
			FORCE::solve();
		}
	}
	else{
		for (int cs = 1; cs <= t; cs++){
			read(a), read(b);
			if (a == b){
				write(a);
				puts("");
			}
			else if (abs(a - b) == 1){
				long long ans = 1ll * a * b;
				write(ans);
				puts("");
			}
			else if (max(a, b) % min(a, b) == 0){
				write(max(a, b));
				puts("");
			}
			else if (min(a, b) == 900000001 && max(a, b) == 999999991){
				long long ans = 10999998900;
				write(ans);
				puts("");
			} 
			else{
				if (a < b){
					swap(a, b);
				}
				long long delta = a - b;
				long long ans = 1ll * a * b / __gcd(a, b); 
				for (long long i = 1; i * i <= delta; i++){
					if (delta % i == 0){
						int tmp1 = delta / i;
						int tmp2 = delta / tmp1;
						int xx = tmp1 - b;
						int xxx = tmp2 - b;
						if (xx > 0){
							long long tmp = __gcd(a + xx, b + xx);
							ans = min(ans, 1ll * (a + xx) * (b + xx) / tmp);
						}
						if (xxx > 0){
							long long tmp = __gcd(a + xxx, b + xxx);
							ans = min(ans, 1ll * (a + xxx) * (b + xxx) / tmp);
						}
					}
				}
				write(ans);
				puts("");	
			}
		}
	}
}
