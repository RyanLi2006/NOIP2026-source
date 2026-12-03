#include<bits/stdc++.h>
#define int long long
#define lx (x << 1)
#define rx (x << 1 | 1)
using namespace std;
const int N = 5e5 + 5;

int read(){
	int num = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9'){
		if(ch == '-') f = -1;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9'){
		num = (num * 10) + (ch - '0');
		ch = getchar();
	}
	return num * f;
}
void write(int num){
	if(num < 0){putchar('-'); num = -num;}
	if(num >= 10) write(num / 10);
	putchar(num % 10 + '0');
}


int c, T;
int n, q;
int a[N], x[N];
int y,  b, r, ma;
int pos;
bool vis[N];

struct Tree{
	int val[N << 2], s[N], num[N];
	
	void build(int x, int xl, int xr){
		if(xl == xr){
			val[x] = num[xl];
			return;
		}
		int mid = (xl + xr) >> 1;
		build(lx, xl, mid);
		build(rx, mid + 1, xr);
		val[x] = max(val[lx], val[rx]);
	}
	
	int query(int x, int xl, int xr, int qv){
		if(xl == xr) return xl;
		int mid = (xl + xr) >> 1;
		if(val[x] <= qv) return xr + 1;
		if(val[lx] > qv) return query(lx, xl, mid, qv);
		return query(rx, mid + 1, xr, qv);
	}
}tr;

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out","w",stdout);
	
	c = read(), T = read();
	
	if(15 <= c && c <= 17){
		while(T --){
			n = read(), q = read();
			tr.s[0] = 0;
			for(int i = 1;i <= n;i ++){
				a[i] = read();
				tr.s[i] = tr.s[i - 1] + a[i];
				tr.num[i] = a[i] - tr.s[i - 1];
			}
			tr.build(1, 1, n); 
			for(int i = 1;i <= n;i ++)
				x[i] = read();
			while(q --){
				b = read(), y = read(), r = read();
				x[0] = y;
				int last = upper_bound(x, x + n + 1, y + r) - (x) - 1;
				int first = tr.query(1, 1, n, b) - 1;
				int ed = min(first, last);
				b += tr.s[ed];
				write(b);
				putchar(' ');
			}
			putchar('\n');
		}
		return 0;
	}
	
	while(T --){
		n = read(); q = read();
		for(int i = 1;i <= n;i ++)
			a[i] = read();
		for(int i = 1;i <= n;i ++)
			x[i] = read();
		
		x[n + 1] = x[n] + 1;
		x[0] = x[1] - 1;
		a[n + 1] = a[0] = 0;
		while(q --){
			b = read(); y = read(); r = read();
			for(int i = 1;i <= n;i ++) vis[i] = 0;
			
			int l = 1, rr = n;
			if(y < x[1]) l = 0;
			else if(y > x[n]){
				write(b);
				putchar(' ');
				continue;
			} else {
				while(l + 1 < rr){
					int mid = (l + rr) >> 1;
					if(x[mid] < y)l = mid;
					else rr = mid;
				}				
			}
			
			pos = 1;
			ma = 0;
			while(abs(x[l + pos] - y) <= r && r > 0){
				l += pos;
				r -= abs(x[l] - y);
				y = x[l];
				if(l < 1 || l > n) break;
				if(vis[l]){
					if((pos == 1 && l == n) || (pos == -1 && l == 1)) break;
					continue;
				}
				if(b < a[l]){
					if(b < ma) break;
					pos = -pos;
					ma = a[l];
				} else {
					b += a[l];
					vis[l] = 1;
					if((pos == 1 && l == n) || (pos == -1 && l == 1)) break;
				}
			}
			
			write(b);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}