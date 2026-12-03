//SN-0218 陈博煜 西安交通大学附属中学
#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;

const int MAXN = 5e5 + 5;
long long x[MAXN], a[MAXN], b, y, rest;
int c, T, n, q;

inline long long read(){
	long long num = 0, sign = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9')
		sign = (ch == '-' ? -1 : 1), ch = getchar();
	while(ch >= '0' && ch <= '9')
		num = (num << 1) + (num << 3) + ch - 48,
		ch = getchar();
	return sign > 0 ? num : -num;
}

void solve(){
	int r = upper_bound(x + 1, x + 1 + n, y) - x, l = r - 1;
	int d = 1, ppl, ppr, pl, pr;
	long long dis = 0;
	while(true){
		ppl = pl, pl = l, ppr = pr, pr = r;
		if(d > 0){
			for(int i = r; i <= n; i++){
				if(dis + x[i] - y > rest) return cout<< b, void();
				dis += x[i] - y, y = x[i];
				if(a[i] > b){r = i; break;}
				b += a[i], r = i + 1;
			}
		}else{
			for(int i = l; i >= 1; i--){
				if(dis + y - x[i] > rest) return cout<< b, void();
				dis += y - x[i], y = x[i];
				if(a[i] > b){l = i; break;}
				b += a[i], l = i - 1;
			}
		}
		if((d > 0 && r > n) || (d < 0 && l < 1) || (ppl == l && ppr == r)) 
			return cout<< b, void();
		d = -d;
	}
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	c = read(), T = read();
	while(T--){
		n = read(), q = read();
		for(int i = 1; i <= n; i++) a[i] = read();
		for(int i = 1; i <= n; i++) x[i] = read();
		while(q--){
			b = read(), y = read(), rest = read();
			solve();
			if(q > 0) cout<< ' ';
		}
		cout<< "\n"; 
	}
	fclose(stdin), fclose(stdout);
	return 0;
}
