#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500010;
int a[N],x[N];

struct node{
	ll sum,mul,add;
	int l,r;
};
node tr[N << 2];
int n,q;
int ls(int u) {
	return (u << 1);
}

int rs(int u) {
	return (u << 1 | 1);
}

void pushup(int u) {
	tr[u].sum = tr[ls(u)].sum + tr[rs(u)].sum;
}

void change(int u,ll add,ll mul) {
	tr[u].sum = tr[u].sum * mul + (tr[u].r - tr[u].l + 1) * add;
	tr[u].add = tr[u].add * mul + add;
	tr[u].mul = tr[u].mul * mul;
}

void pushdown(int u) {
	change(ls(u),tr[u].add,tr[u].mul);
	change(rs(u),tr[u].add,tr[u].mul);
	tr[u].add = 0,tr[u].mul = 1;
	pushup(u);
}

void build(int u,int l,int r) {
	if(l == r) {
		tr[u] = {a[l],0,1,l,r};
		return;
	}
	tr[u] = {0,0,1,l,r};
	int mid = (tr[u].l + tr[u].r) >> 1;
	build(ls(u),l,mid);
	build(rs(u),mid + 1,r);
	pushup(u);
}

void modify(int u,int l,int r,ll add,ll mul) {
	if(tr[u].l >= l && tr[u].r <= r) {
		change(u,add,mul);
		return;
	}
	pushdown(u);
	int mid = (tr[u].l + tr[u].r) >> 1;
	if(tr[u].l <= mid) modify(ls(u),l,r,add,mul);
	if(tr[u].r > mid) modify(rs(u),l,r,add,mul);
	pushup(u);
	return;
}

ll query(int u,int l,int r) {
	if(tr[u].l >= l && tr[u].r <= r) {
		return tr[u].sum;
	}
	pushdown(u);
	ll res = 0;
	int mid = (tr[u].l + tr[u].r) >> 1;
	if(tr[u].l <= mid) res = res + query(ls(u),l,r);
	if(tr[u].r > mid) res = res + query(rs(u),l,r);
	return res;
}

int search(int k) {
	for(int i = 1;i <= n;i++) {
		if(x[i] > k && x[i - 1] > k){
			return i;
		}
	}
}

int ssearch(int l,int r,ll abi) {
	int res = 0;
	while(l <= r) {
		int mid = (l + r) >> 1;
		if(a[mid] <= query(1,mid,r) + abi) {
			res = mid;
			r = mid - 1;
		} else{
			l = mid + 1;
		}
	}
	return res;
}

void work() {

	cin >> n >> q;
	for(int i = 1;i <= n;i++) cin >> a[i];
	for(int i = 1;i <= n;i++) cin >> x[i];
	while(q--) {
		ll b,y,r;
		cin >> b >> y >> r;
		int p = search(y);
		bool st = true;
		ll abi = b;
		r -= x[p] - y;
		while(r >= 0) {
			if(st) {
				int q = ssearch(p,n,abi);
				if(r < abs(x[q] - x[p])) {
					int t = search(x[p] + r);
					t--;
					abi += query(1,p,t);
				} else{
					abi += query(1,p,q);
				}
			} else {
				int q = ssearch(1,p,abi)
				if(r < x[p] - x[q])) {
					int t = search(x[p] - r);
					abi += query(1,p,t);
				} else{
					abi += query(1,q,p);
				}
			}
		}

	}
	build(1,1,n);
	cout << query(1,1,2) << endl;
}



int main() {
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--) {
		work();
	}
	return 0;
}

/*

0 1
5 0
1 2 3 4 5
1 2 3 4 5

*/
