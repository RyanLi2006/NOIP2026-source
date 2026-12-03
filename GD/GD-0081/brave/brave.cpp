#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() { //快读（废话 
	int x = 0; //我说快读真好用吧开了快读快了 0.6s 
	int f = 1;
	char c;
	for(c = getchar(); c < '0' || c > '9'; c = getchar()) if(c == '-') f = -f;
	for( ; c >= '0' && c <= '9'; c = getchar()) x = x * 10 + (c ^ '0');
	return x * f;
} //本来不想写快读的￣へ￣ 
int C, T;
int n, q;
int a[500010], x[500010];
int s[500010];
int l[500010][20], r[500010][20];
inline int ql(int y, int b) { //！？loglog？！ 
	for(int i = 19; i >= 0; --i) {
		if(b >= l[y][i]) {
			b += s[y] - s[y - (1 << i)];
			y -= 1 << i;
		}
	}
	return y;
}
inline int qr(int y, int b) {
	for(int i = 19; i >= 0; --i) {
		if(b >= r[y][i]) {
			b += s[y + (1 << i) - 1] - s[y - 1];
			y += 1 << i;
		}
	}
	return y;
}
int b, pos, t; // b, y, r（读入） 
int l_, r_, reach;
int lt, rt; //用来卡常（确信 
bool f; //转换技（确信 
signed main() {
//	freopen("brave.out", "w", stdout); //诶我不小心把文件读写注释了 
	freopen("brave.in", "r", stdin);   //欸还没注释呢 
//	freopen("brave.in", "r", stdin);   //诶我又不小心注释了 
	freopen("brave.out", "w", stdout); //欸还没注释呢 
	C = read();
	T = read();
	while(T--) {
		n = read();
		q = read();
		for(int i = 1; i <= n; i++) {
			a[i] = read();
			s[i] = s[i - 1] + a[i];
		}
		a[0] = a[n + 1] = 10000000000000000ll; //想到一种绝妙的边界处理 ￣▽￣ 
		//小 Z：ber 这咋有俩这么大的怪 数据范围里不是这么说的 ToT 
		for(int i = 1; i <= n; i++) {
			x[i] = read();
		}
		x[0] =    -20000000000000000ll;
		x[n + 1] = 20000000000000000ll;
		for(int i = 0; i <= n + 1; i++) {
			l[i][0] = r[i][0] = a[i];
		}
//		l[0][0] = r[n + 1][0] = 10000000000000000ll;
		for(int _ = 1; _ <= 19; _++) {
			for(int i = 0; i <= n + 1; i++) {
				l[i][_] = max(l[i][_ - 1], 
				              l[max(0ll,   i - (1 << _ - 1))][_ - 1] - (s[i] - s[max(0ll, i - (1 << _ - 1))]));
				r[i][_] = max(r[i][_ - 1], 
				              r[min(n + 1, i + (1 << _ - 1))][_ - 1] - (s[min(n, i + (1 << _ - 1) - 1)] - s[i - 1]));
			}
		}
		while(q--) {
			b = read();
			pos = read();
			t = read();
			r_ = lower_bound(x, x + n + 2, pos) - x;
			l_ = r_ - 1;
			f = true;
			lt = 0;
			rt = n + 1;
			while(true) { //!?logn?!
				if(f) {
					t -= x[r_] - pos;
					pos = x[r_];
					if(t < 0) break;
//					while(x[rt - 1] - pos > t) --rt;
					if(pos + t > x[n]) reach = n + 1; //特判（用来卡常） 
					else reach = rt = upper_bound(x + r_, x + rt + 1, pos + t) - x; //缩小查找区间
//					reach = rt;
					reach = min(reach, qr(r_, b)); //!?logn?! 
					t -= x[reach] - pos;
					pos = x[reach];
					b += s[reach - 1] - s[r_ - 1];
					r_ = reach;
				} else {
					t -= pos - x[l_];
					pos = x[l_];
					if(t < 0) break;
//					while(pos - x[lt + 1] > t) ++lt;
					if(pos - t < x[1]) reach = 0; //还是卡常 
					else reach = lt = lower_bound(x + lt, x + l_ + 1, pos - t) - x - 1; //同理 
//					reach = lt;
					reach = max(reach, ql(l_, b));
					if(reach == l_) break; //！？区区？！（小 Z，Out） 
					t -= pos - x[reach];
					pos = x[reach];
					b += s[l_] - s[reach];
					l_ = reach;
				}
				f = !f;
				if(t <= 0) break;
			} //！？两只 log？！ 
			printf("%lld ", b);
		}
		putchar('\n');
	}
	return 0;
}
//卡常好讨厌......
//￣へ￣ 
