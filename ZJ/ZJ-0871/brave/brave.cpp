#include <iostream>
#include <algorithm>
#define fast ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
#define endl '\n'
#define int long long
using namespace std;

const int N = 5e5 + 10;
int a[N], x[N], pre[N];
//struct node{
//	int val, lazy;
//} tr[N << 2];
//
//void push_down(int rt, int l, int r){
//	if (l == r || tr[rt].lazy == 0) return ;
//	
//	int dt = tr[rt].lazy;
//	
//	tr[rt << 1].val += dt;
//	tr[rt << 1 | 1].val += dt;
//	
//	tr[rt << 1].lazy += dt;
//	tr[rt << 1 | 1].lazy += dt;
//	
//	tr[rt].lazy = 0;
//	return ;
//}
//
//void build(int rt, int l, int r){
//	if (l == r){
//		tr[rt].val = pre[l] - 2 * pre[l];
//		return ;
//	}
//	
//	int mid = l + r >> 1;
//	
//	build(rt << 1, l, mid);
//	build(rt << 1 | 1, mid + 1, r);
//	
//	tr[rt].val = max(tr[rt << 1].val, tr[rt << 1 | 1].val);
//	
//	return ;
//}
//
//int query(int rt, int l, int r, int left, int right){
//	if (left <= l && r <= right){
//		if (l == r){
//			
//		}
//	}
//}

void tc(){
	int n, q;
	cin >> n >> q;
	
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}

	for (int i = 1; i <= n; i++) cin >> x[i];
	
	while (q --){
		int b, y, r;
		cin >> b >> y >> r;
		
		int start = lower_bound(x + 1, x + n + 1, y) - x;
		
		cout << b << ' ';
		
	}
	cout << '\n';
	return ;
}

signed main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	fast;
	int c, t;
	cin >> c >> t;
	while (t --) tc();
	return 0;
}