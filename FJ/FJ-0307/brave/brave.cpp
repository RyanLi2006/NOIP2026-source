#include <bits/stdc++.h>
using namespace std;
#define int long long
int read() {
	int sgn = 0, ch = getchar(), ret = 0;
	while(!isdigit(ch)) sgn |= ch == '-', ch = getchar();
	while(isdigit(ch)) ret = ret * 10 + ch - '0', ch = getchar();
	return sgn ? -ret : ret;
}
void write(int x) {
	if (x < 0) {
		putchar('-');
		x = -x;
	}
	if (x > 9) {
		write(x / 10);
	}
	putchar(char(x % 10 + '0'));
}
#define MAXN 500010
int n, q;
struct P {
	int a, x;
	P(int a1, int x1 ) {
		a = a1, x = x1;
	}
	P() {
		
	}
}p[MAXN];

bool cmp(P p1, P p2) {
	return p1.x < p2.x;
}
bool cmp2(P p1, P p2) {
	return p1.x > p2.x;
}
int sum[MAXN], rsum[MAXN];

int getsum(int l, int r) {
	return sum[r] - sum[l-1];
}

int pl, pr; // end pos

bool getr(int& t, int& b, int&y) {
	int pos = lower_bound(p+pr, p + n + 1, P(0ll, (int)y), cmp) - p; // 向正方向最近怪兽 
	
	if (p[pos].x - y > t) {
		y += t;
		t = 0;
		return false; 
		// 到不了 
	}
	
	if (p[pos].a > b) {
		int tmp = p[pos].x - y;
		y += tmp;
		t -= tmp;
		return false; 
		// 到不了 
	}
	
	// 在t的限制内最多打到哪里
	int end = lower_bound(p+pr, p + n + 1, P(0ll, (int)(y + t)), cmp) - p;
	
	// 二分查找   
	int far = pos; 
	int l = pos, r = end;
	
	while(l <= r) {
		int mid = (l + r) / 2;
		// 注意到abl是单调不降的 
		if (getsum(pos, mid - 1) + b >= p[mid].a) {
			far = mid;
			l = mid + 1;
		} else {
			r = mid - 1;
		}
	}	// 计算得到截个 
	// 最远能打掉far,  然后到far+1就没办法打了
	int tmin = min(p[far+1].x - y, t);
	y += tmin;
	t -= tmin;
	// false表示完成 
	b += getsum(pos, far);
	pr = far + 1;// 下一次来就是从pr开始找 
	// 把这一段点都清空
	return true;
}

bool getl(int& t, int & b, int& y) {
 	int pos = lower_bound(p + 1, p + 1 + pl, P(0ll, (int)y), cmp) - p;
 	pos--;
	if (y - p[pos].x > t) { 
		y -= t;
		t = 0;
		return false; 
	}
	if (p[pos].a > b) {
		int tmp = p[pos].x - y;
		y -= tmp;
		t -= tmp;
		return false; 
		// 到不了 
	}
	int end = upper_bound(p + 1, p + 1 + pl, P(0, y - t) ,cmp) - p; 
	int far = pos;
	int l = end, r = pos;
	while(l <= r) {
		int mid = (l + r) / 2;
		if (getsum(mid + 1, pos) + b >= p[mid].a) {
			far = mid;
			r = mid - 1;
		} else {
			l = mid + 1;
		}
	}
	
	int tmin = min(y - p[far-1].x, t);
	
	y -= tmin;
	t -= tmin;
	
	b += getsum(far, pos);
	pl = far - 1;
	return true;
}

void solve() {
  	int b = read(), y = read(), r = read();
	pl = n, pr = 1;

	getr(r, b, y);
	if (r <= 0)  {
		write(b);
		putchar(' ');
		return;
	}
	getl(r, b, y);
	
	write(b);
	putchar(' ');
	 
	return;
}
signed main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c= read(), t= read();
	while(t--) {
		n = read(), q = read();
		for (int i = 1; i <= n; ++i) {
			p[i].a = read();
		} 
		for (int i = 1; i <= n; ++i) {
			p[i].x = read();
		} 
		
		sort(p+1, p+n+1, cmp);
		
		// abl -> 
		for (int i = 1; i <= n; ++i) {
			sum[i] = sum[i-1] + p[i].a;
		}
		
		while(q--) {
			solve();
		}
		putchar('\n');
	}
	// freopen("", "r", stdin);
	// freopen("", "w", stdout);
 
	// clock_t st = clock();
	// fprintf(stderr, "%.3lf\n", double(st - clock()) / CLOCKS_PER_SEC);
	return 0;
}
