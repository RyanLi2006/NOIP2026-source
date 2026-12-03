#include<bits/stdc++.h>
using namespace std;
template<typename T> inline void read(T &x){
	T s = 0; int st = 1; char c = getchar();
	while(c < '0' || c > '9') (c == '-') && (st = -1), c = getchar();
	while(c >= '0' && c <= '9') s = (s << 3) + (s << 1) + (c ^ 48), c = getchar();
	x = s * st;
}
template<typename T, typename... Args> inline void read(T &x, Args &...args){
	read(x), read(args...);
}
template<typename T> inline void write(T x){
	if(x < 0) putchar('-'), x = -x;
	if(x > 9) write(x / 10);
	putchar(x % 10 + 48);
}
#define LL long long
#define ull unsigned long long
#define PII pair<int, int>
const int N = 5e5 + 5;
LL a[N], x[N], sa[N], Ba[N];
inline void run(){
	int n, q;
	read(n, q);
	Ba[0] = -1e15;
	for(int i = 1; i <= n; ++i){
		read(a[i]);
		sa[i] = sa[i - 1] + a[i];
		Ba[i] = max(Ba[i - 1], a[i] - sa[i - 1]);
	}
	for(int i = 1; i <= n; ++i) read(x[i]);
	while(q--){
		int s; LL sum, lim, tim;
		read(sum, s, lim);
		if(s < x[1]){
			int t1 = upper_bound(Ba + 1, Ba + 1 + n, sum) - Ba - 1;
//			cerr << "(" << t1 << ")";
			if(t1 > 0 && x[t1] - s > lim){
				t1 = upper_bound(x + 1, x + 1 + n, lim + s) - x - 1;
			}
			sum += sa[t1];
//			cerr << "(" << t1 << ")"; 
			write(sum), putchar(" \n"[q == 0]);
			continue;
		}
		int l, r;
		l = lower_bound(x + 1, x + 1 + n, s) - x - 1;
		r = upper_bound(x + 1, x + 1 + n, s) - x;
//		cerr <<l << ' ' << r << '\n'; 
		tim = 0;
		bool st = 1;
		while(tim <= lim && r - l - 1 < n){
			int tl = l, tr = r;
			while(st && r <= n && x[r] - s + tim <= lim && sum >= a[r]){
				tim += x[r] - s;
				sum += a[r];
				s = x[r];
				++r;
			}
			if(st && r <= n && x[r] - s + tim <= lim){
				tim += x[r] - s;
				s = x[r];
				st ^= 1;
			}
			while(!st && l > 0 && s - x[l] + tim <= lim && sum >= a[l]){
				tim += s - x[l];
				sum += a[l];
				s = x[l];
				--l;
			}
			if(!st && l > 0 && s - x[l] + tim <= lim){
				tim += s - x[l];
				s = x[l];
				st ^= 1;
			}
//			cerr << st << ' ' << ' ' << tim << ' ' << sum << ' ' << l << ' ' << r << '\n';
			if(l == tl && r == tr) break;
		}
		write(sum), putchar(" \n"[q == 0]);
//		cerr << "\n\n";
	}
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
//	freopen("brave7.in", "r", stdin);
//	freopen("mine.out", "w", stdout);
	int c, T;
	read(c, T);
	while(T--) run();
	return 0;
}
