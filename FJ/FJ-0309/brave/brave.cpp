#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5;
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
int c, t, n, q, b, y, r;
int a[N], x[N];
int f[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c = read(), t = read();
	while (t--){
		n = read(), q = read();
		int maxx = -2e9, minx = 2e9;
		int maxt = -1, mint = 2e9;
		for (int i = 1;i <= n;i++){
			a[i] = read();
			maxt = max(maxt,a[i]);
			mint = min(mint,a[i]);
			f[i] += f[i-1] + a[i];
		}
		for (int i = 1;i <= n;i++){
			x[i] = read();
			maxx = max(maxx,x[i]);
			minx = min(minx,x[i]);
		}
		while (q--){
			b = read(), y = read(), r = read();
			int lowx = 1, bigx = n, d = 1;
			for (int i = 1;i <= n;i++){
				if (x[i] > x[lowx] && x[i] < y)lowx = i;
				if (x[i] < x[bigx] && x[i] > y)bigx = i;
			}
			if (y > maxx || b < mint){
				write(b);
				putchar(' ');
				continue;
			}
			if (b > maxt){
				while (r - x[bigx] + y >= 0){
					r -= x[bigx] - y;
					y = x[bigx];
					b += a[bigx];
					if (bigx < n)bigx++;
					else break;
				}
				write(b);
				putchar(' ');
				continue;
			}
			if (y < minx){
				while (r - x[bigx] + y >= 0){
					r -= x[bigx] - y;
					y = x[bigx];
					if (b >= a[bigx]){
						b += a[bigx];
						if (bigx < n)bigx++;
						else break;
					}else break;
				}
				write(b);
				putchar(' ');			
				continue;
			}
			if (a[lowx] > b && a[bigx] > b){
				write(b);
				putchar(' ');
				continue;
			}
			while ((d == 1&&r-x[bigx]+y>=0)||(d==0&&r-y+x[lowx]>=0)){
				if (d == 1){
					r -= x[bigx] - y;
					y = x[bigx];
					if (b >= a[bigx]){
						
						b += a[bigx];
						if (bigx < n)bigx++;
						else break;
					}else{
						d = 0;
					}
				}else if (d == 0){
					r -= y - x[lowx];
					y = x[lowx];
					if (b >= a[lowx]){
						b += a[lowx];
						if (lowx > 1)lowx--;
						else break;
					}else{
						d = 1;
					}
				}
			}
			write(b);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
