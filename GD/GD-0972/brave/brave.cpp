#include<bits/stdc++.h>

#define rep(i, l, r) for(int i = (l); i <= (r); ++i)
#define dep(i, r, l) for(int i = (r); i >= (l); --i)
#define cup(i, l, r) for(int i = (l); i < (r); ++i)
#define int long long
#define v(x) tr[x].v
#define l(x) tr[x].l
#define r(x) tr[x].r
#define k(x) tr[x].k
#define cnt(x) tr[x].cnt
#define siz(x) tr[x].siz
#define mems(x, y) memset((x), (y), sizeof((x)))

using namespace std;

mt19937 rd(time(0));

using ll = long long;

int tot = 0;

const int SIZE = 1e6;
int a[SIZE];
ll dis[SIZE];
ll qz[SIZE];
//ll b[SIZE];
ll y[SIZE];
ll r[SIZE];
int n, q;

struct FHQ
{
	int v, l, r, k, cnt, siz;
	int d;
	void init(int s, int x) {
		v = s;
		k = rd();
		cnt = siz = 1;
		l = r = 0;
		d = abs(x);
	}
} tr[SIZE];

struct bv
{
	int ak, ft, bk;
}bv[SIZE];

void upd(int p) {siz(p) = siz(l(p)) + siz(r(p)) + cnt(p);}

void splite(int p, int k, int &a, int &b) 
{
	if(!p) {a = b = 0; return;}
	if(v(p) > k) {
		b = p;
		splite(l(p), k, a, l(p));
		upd(p);
	}
	else {
		a = p;
		splite(r(p), k, r(p), b);
		upd(p);
	}
}
int merge(int x, int y) {
	if(!x||!y) return x + y;
	if(k(x) > k(y)) {
		r(x) = merge(r(x), y);
		upd(x);
		return x;
	}
	else {
		l(y) = merge(x, l(y));
		upd(y);
		return y;
	}
}
void ins(int &root, int k, int d) {
	int a, b, c;
	splite(root, k - 1, a, b);
	splite(b, k, b, c);
	if(!b) tr[++tot].init(k, d);
	else {
		cnt(b)++;
		upd(b);
	}
	root = merge(a, merge(b, c));
}
void out() {
	
}

const int M = 1e9;
const int inf = 1e18;

int c, t;
ll ans ;

void sv();
void rt(int i);
void lt(int i);

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave1.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c;
	//if(15<=c&&c<=17) {sC(); return 0;}
	sv();
	//if(c<=9) {sS(); return 0;}
	//if(10 <= c&&c<=12) {sA(); return 0;}
	//if(16 <= c&&c<=18) {sA(); return 0;}
	//if(c>12) {sS(); return 0;}
	//sS();
	//cin >> a >> b;
	//cout<<gcd(a, b);
	
	return 0;
}
int zb(int y, int r) {
	int l = 1;
	int mid = (l+r)/2;
	while(l!=r) {
		if(a[mid] > y) {r= mid;mid = (l+mid)/2;}
		else {l = mid;mid = (mid+r)/2;}
	}
	return l;
}

bool fx,bx;

void sv() {
	cin >> t;
	while (t--) {
		cin >> n >> q;
		rep(i, 1, n) {
			cin >> a[i];
			//qz[i] = qz[i - 1] + a[i];
		}
		rep(i, 1, n) {
			cin >> dis[i];
		}
		rep(i, 1, q) {
			
			cin >> bv[i].ak >> y[i] >> r[i];
			//reverse(dis+1, dis+n);
			//bv[i].bk = lower_bound(y[i], dis+1,dis+n);
			bv[i].bk=zb(y[i], n);
			bv[i].ft=bv[i].bk+1;
			while(r[i]) {
				fx = bx = 0;
				rt(i);
				lt(i);
				if(fx&&bx) break;
			}
			cout << bv[i].ak << ' ';
		}
		cout << '\n';
	}
}
void rt(int i) {
	int j = bv[i].ft;
	int b = bv[i].ak;
	while(r[i]) {
		r[i] -=dis[j] - y[i];
		y[i] = dis[j];
		if(b < a[j]) {fx=1;break;}
		bv[i].ak += a[j];
		++j;
		++bv[i].ft;
	}
	return;
}
void lt(int i) {
	int j = bv[i].bk;
	int b = bv[i].ak;
	while(r[i]) {
		r[i] -=y[i]=dis[j];	
		y[i] = dis[j];
		if(b < a[j]) {fx=1;break;}
		bv[i].ak += a[j];
		--j;
		--bv[i].bk;
	}
	return;
}
