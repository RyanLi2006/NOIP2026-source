#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5+10;
long long n, q, a[N], x[N], sa[N];

void solve() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) cin >> a[i];
	for (int i = 1; i <= n; i++) cin >> x[i];
	while (q--) {
		long long b, y, r;
		cin >> b >> y >> r;
		if (y > x[n]) {cout << b << " "; continue;}
		
		int L = lower_bound(x+1,x+n+1,y)-x; //目前走到的位置的左节点和右节点 
		int R = L;
		long long now = b, Time = r - (x[L]-y); //当前攻击力，当前时间
		bool vis = 1; L--;//正方向or反方向 
		while (Time >= 0 && (now >= a[L] || now >= a[R]) ) {
			if (vis) {
				if (R > n) break;
				if (now >= a[R]) { //继续往前走 
					now += a[R++];  
					Time -= (x[R]-x[R-1]); //走到下一个位置 
				} else {
					Time -= (x[R]-x[L]); //回到左边节点
					vis = 0; 
				}
			} else {
				if (L <= 0) break;
				if (now >= a[L]) {
					now += a[L--];
					Time -= (x[L+1]-x[L]);
				} else {
					Time -= (x[R]-x[L]); 
					vis = 1;
				}
			}
		}
		cout << now << " ";
	}
	puts("");
}

struct Tree {
	int l, r, Max;
}t[4*N];

void build(int p, int l, int r) {
	t[p].l = l, t[p].r = r;
	if (l == r) {
		t[p].Max = 2*a[l]-sa[l];
		return;
	}
	int mid = l+r >> 1;
	if (l <= mid) build(p*2,l,mid);
	if (r > mid) build(p*2+1,mid+1,r);
	t[p].Max = max(t[p*2].Max,t[p*2+1].Max);
}
int query(int p, int k) {
	if (t[p].Max <= k) return n+1;
	if (t[p].l == t[p].r && t[p].Max > k) return t[p].l;
	int mid = t[p].l + t[p].r >> 1, Id = n+1;
	Id = min(Id,query(p*2,k));
	if (Id == n+1) Id = min(Id,query(p*2+1,k));
	return Id;
}
void solveC() {
	cin >> n >> q;
	for (int i = 1; i <= n; i++) {
		cin >> a[i]; sa[i] = sa[i-1] + a[i];
	}
	for (int i = 1; i <= n; i++) cin >> x[i];
	build(1,1,n);
	while (q--) {
		int b, y, r;
		cin >> b >> y >> r;
		
		int L = lower_bound(x+1,x+n+1,y)-x; //目前走到的位置的左节点和右节点 
		int R = L;
		long long now = b, Time = r - (x[L]-y); //当前攻击力，当前时间
		
		int numx = upper_bound(x+1,x+n+1,r+y) - x - 1; //最远走到哪个点
		int numy = query(1,b);
		int Far = min(numx,min(numy-1,n));
		
		cout << b + sa[Far] << ' '; 
	}
	puts("");
}
signed main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	 
	int c, T;
	cin >> c >> T;
	if (c <= 17 && c >= 15) {
		while (T--) {
			solveC();
		}
	} else {
		while (T--) {
			solve();
		}
	}
	return 0;
}
