#include <bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int s = 0,w = 1;
	char ch = getchar();
	while (ch < '0' ||ch >'9'){
		if (ch == '-')w = -1;
		ch = getchar();
	}
	while (ch >= '0' &&ch <= '9'){
		s = s*10+ch-'0';
		ch = getchar();
	}
	return s * w;
} 
inline void write(int a){
	if (a < 0){
		putchar('-');
		a = -a;
	}
	if (a > 9)write(a/10);
	putchar(a%10+'0');
}
inline int gcd(int x,int y){
	if (x % y == 0)return y;
	return gcd(y, x % y);
}
bool prime(int x){
	for (int i = 2;i <= sqrt(x);i++)
		if (x % i == 0)return false;
	return true;
}
int c, t, a, b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c = read(), t = read();
	while (t--){
		a = read(), b = read();
		if (a > b)swap(a,b);
		if (b % a == 0){
			write(b);
			putchar('\n');
		}else if (b - a == 1){
			write(b*a);
			putchar('\n');
		}else if (prime(b-a)){
			int p = b-a;
			b = b - b%p + p;
			a = a - a%p + p;
			write(a*b/p);
			putchar('\n');
		}else{
			int ca = b-a;
			if (ca > a){
				for (int i = 1;i <= ca;i++){
					if (ca % (a+i) == 0){
						write(b+i);
						putchar('\n');
						break;
					}
				}	
			}else if (a > ca){
				for (int i = 1;i <= ca;i++){
					if ((a+i) % ca == 0){
						write(b+i);
						putchar('\n');
						break;
					}
				}
			}
		}
	}
	return 0;
}
