#include<bits/stdc++.h>
using namespace std;


using ll = long long;
const int N = 5e5 + 100;

namespace fst {
	ll read() {
		ll res = 0, f = 1;
		char c = getchar();
		while (c < '0' || '9' < c) {
			if (c  ==  '-') f = -1;
			if (c == EOF) return 0;
			c =  getchar(); 
		}
		while ('0' <= c && c <= '9') {
			res = res * 10 + (c - '0');
			c = getchar();
			if (c == EOF) return res * f;
		}
		return res * f;
	}
	int il = 0;
	char ip[128];
	void write (ll x) {
		if (x == 0) {
			putchar('0');
			return;
		}
		if (x < 0) {
			putchar('-');
			x = -x;
		}
		il = 0;
		while(x) {
			ip[il++] = (x % 10) + '0';
			x = x / 10;
		}
		while(il) {
			putchar(ip[--il]);
		}
		return;
	}
};

int c, T;

int n, q;
ll a[N], x[N];

struct node {
	ll sum = 0;
	ll cl, cr; // l least , r least
}t[N << 2];

int lc(int x) {return (x << 1);}
int rc(int x) {return (x << 1) | 1;}

void build (int x, int l, int r) {
	if (l == r) {
		t[x].sum = t[x].cl = t[x].cr = a[l];
		return;
	}
	int mid= (l + r) >> 1;
	build (lc(x), l, mid);
	build (rc(x), mid + 1, r);
	t[x].cl = max(t[lc(x)].cl, t[rc(x)].cl - t[lc(x)].sum);
	t[x].cr = max(t[rc(x)].cr, t[lc(x)].cr - t[rc(x)].sum);
	t[x].sum = t[lc(x)].sum + t[rc(x)].sum;
	return;
}

void update (int x, int l, int r, int ql, int qr) {
	if (qr < ql) {
		return;
	}
	if (l == r) {
		t[x].cl = t[x].cr = t[x].sum = 0;
		return;
	}
	int mid = (l + r) >> 1;
	if (ql <= mid) {
		update(lc(x), l, mid, ql, qr);
	}
	if (mid + 1 <= qr) {
		update(rc(x), mid + 1, r, ql,qr);
	}
	t[x].cl = max(t[lc(x)].cl, t[rc(x)].cl - t[lc(x)].sum);
	t[x].cr = max(t[rc(x)].cr, t[lc(x)].cr - t[rc(x)].sum);
	t[x].sum = t[lc(x)].sum + t[rc(x)].sum;
	return ;
}

//b -> harm
//y -> position
//r -> rest time
struct state{
	ll b, y, r;
};
// Towards Left
ll L;
state queryL (int rt, int l, int r, state p) {
	if (l == r) {
		if (p.y - p.r > x[l]) {
			return {p.b, p.y - p.r, -1};
		}
		else if (p.b < t[rt].cr) {
			return {p.b, x[l], p.r - (p.y - (x[l]))};
		}
		else {
			return {p.b + t[rt].sum, x[l], -1};
		}
	}
	int mid = (l + r) >> 1;
	if (p.b < t[rc(rt)].cr || p.y - p.r > x[mid]) {
		return queryL(rc(rt), mid + 1, r, p);
	}
	else {
		return queryL(lc(rt), l, mid, {p.b + t[lc(rt)].sum, p.y, p.r});
	}
}

state queryR (int rt, int l, int r, state p) {
	if (l == r) {
		if (p.y + p.r < x[l]) {
			return {p.b, p.y + p.r, -1};
		}
		else if (p.b < t[rt].cl) {
			return {p.b, x[l], p.r - ((x[l]) - p.y)};
		}
		else {
			return {p.b + t[rt].sum, x[l], -1};
		}
	}
	int mid = (l + r) >> 1;
	if (p.b < t[lc(rt)].cl || p.y + p.r < x[mid]) {
		return queryR(lc(rt), l, mid, p);
	}
	else {
		return queryR(rc(rt), mid + 1, r, {p.b + t[lc(rt)].sum, p.y, p.r});
	}
}

int main () {
	//freopen("brave.in", "r", stdin);
	//freopen("brave.out", "w", stdout);
	using fst::read;
	using fst::write;
	
	c = read();
	T = read();
	while(T--) {
		n = read(), q = read();
		for (int i = 1; i <= n; ++ i) {
			a[i] = read();
		}
		for (int i = 1; i <= n; ++ i) {
			x[i] = read();
		}
		
		build(1, 1, n);
		
		for (int i = 1; i <= q; ++ i) {
			ll b = read(), y = read(), r = read();
			bool tow = 1;	//right
			state pr = {b, y, r};
			while (pr.r != -1 && pr.r != 0) {
				if (tow) {
					int bpos = upper_bound(x + 1, x + n + 1, pr.y) - x + 1;
					pr = queryL(1, 1, n, pr);
					int npos = lower_bound(x +1, x + n + 1, pr.y) - x + 1;
					update(1, 1, n, bpos, npos);
				}
				else {
					int bpos = lower_bound(x + 1, x + n + 1, pr.y) - x + 1;
					pr = queryR(1, 1, n, pr);
					int npos = upper_bound(x +1, x + n + 1, pr.y) - x + 1;
					update(1, 1, n, npos, bpos);
				}
				tow = tow ^ 1;
			}
			write(pr.b);
			putchar(' ');
		}
		putchar('\n');
	}
	return 0;
}

/*
My English is terrible, so **don't** put me on the Mestroy...(How to spell it?) Action Exibition, Thanks.
*/

/*
 So this problemm can been ... 
 List -> MoNi?
 
 Special C is easy.
 ....
 * try to get it!
emmmm
* R is easy to solve
* But how to deal with reveal?
* Think of example like this:
* 
1 1 2 4 8 16
* 16 4 1 1 2 8 32
* But ! The "a" need to approach 2 ^ k
* So this won't take up so many time!
* As each stop and have a way to return means "b" are multiplied at least 2
* This will only make it O(logV)!
* 
* Perfect!
* 
* Next, how to find out the point quickly?
* Maybe, 
* 2 Fen help me?
* But we need to add up it. 
* And there's no DDX(DanDiaoXing)
* 
* Fen kuai?
* No way...
* 
* Just make a simple MoNi to pianfen Ba
 */

// ei? Gen hao fen zhi ke yi ma ?
/*
Maybe we predict how much "b" make us mpve how long?
* No way.

Two kinds of jump
Sqrt Big jump
And
small jump
* BSGS?
>> That's a joke.
* 
Ei Stop!
we may reveal for O(logV)
So if each step cost for O(sqrt(n))
KCDS(KaChangDaShi) comes ...
Can we use Segment tree?
E,we have to make another 2 fen?
* No xian duan shu shang de er fen, zhi you yi ge log, danshi hen rong yi xie cuo ba...
* zhe bu hui kuai duo shao de 
* qi ma wo zhe me renwei
 * */
// jiu shi ni le Segment Tree!
