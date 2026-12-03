#include<bits/stdc++.h>
using namespace std;
const int maxn = 2000 + 10;
int _case, T;
int n, q;
int a[maxn], x[maxn];

template <typename T>
inline void read(T &x){
	x = 0;
	T f = 1;
	char ch = getchar();
	while(!isdigit(ch)){
		if(ch == '-')	f = -1;
		if(ch == EOF)	return;
		ch = getchar();
	}
	while(isdigit(ch)){
		x = x * 10 + (ch - '0');
		ch = getchar();
	}
	if(f == -1)	x = -x;
}

inline void write(long long x){
	if(x < 0)	putchar('-'),	x = -x;
	if(x > 9)	write(x / 10);
	putchar((x % 10) + '0');
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	read(_case),	read(T);
	while(T --){
		read(n),	read(q);
		for(int i = 1; i <= n; i ++)	read(a[i]);
		for(int i = 1; i <= n; i ++)	read(x[i]);
		while(q --){
			int y;
			long long b, t;
			cin >> b >> y >> t;
			int r = upper_bound(x + 1, x + n + 1, y) - x, l = r - 1;
			for(int cnt = 1; cnt <= n; cnt ++){
				while(r <= n){
					t -= x[r] - y;
					if(t < 0)	break;
					y = x[r];
					if(b < a[r])	break;
					b += a[r];
					r ++;
				}
				if(r > n || t < 0)	break;
				while(l >= 1 && t > 0 && b >= a[l]){
					t -= y - x[l];
					if(t < 0)	break;
					y = x[l];
					if(b < a[l])	break;
					b += a[l];
					l --;
				}
				if(l < 1 || t < 0)	break;
			}
			write(b);
			if(q > 0)	putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}
