#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 6e5 + 5;

struct node{
	int k, p;
}a[N];
int C, T;
int n, q;
bool cmp(node x, node y)
{
	return x.p < y.p;
}
void query(int m, int s, int g)
{	
	int l = 0, r = n;
	while(l <= r){
		int mid = (l + r) >> 1;
		if(a[mid].p < s){
			l = mid + 1;
		}else r = mid - 1;
	}
	
	int now = l, to = 1, pl = s;
	
	if(now == n + 1){
		cout << m << ' ';
		return;
	}else if(now == 0){
		if(a[1].p - pl > g){
			cout << m << ' ';
			return;
		}
		g -= a[1].p - pl;
		now = 1;
		pl = a[now].p;
		if(a[1].k <= m){
			m += a[1].k;
		}else{
			to = 0;
		}
	}else{
		if(a[now].p - pl > g){
			cout << m << ' ';
			return;
		}
		g -= a[1].p - pl;
		pl = a[now].p;
		if(a[now].k <= m){
			m += a[now].k;
		}else{
			to = 0;
		}
	}
	
	while(g > 0){
		if(now == 1 && to == 0) break;
		if(now == n && to == 1) break;
		if(a[now + 1].k > m && m < a[now - 1].k) break;
		if(to == 1){
			if(a[now + 1].p - pl <= g){
				g -= a[now + 1].p - pl;
				pl = a[now + 1].p;
				if(a[now + 1].k <= m){
					m += a[now + 1].k;
				}else{
					to = 0;
				}
				now = now + 1;
			}else break;
		}else{
			if(pl - a[now - 1].p <= g){
				g -= pl - a[now - 1].p;
				pl = a[now - 1].p;
				if(a[now - 1].k <= m){
					m += a[now - 1].k;
				}else{
					to = 1;
				}
				now = now - 1;
			}else break;
		}
	}
	cout << m << ' ';
}
void solve()
{
	cin >> n >> q;
	for(int i = 1; i <= n; i ++ ) cin >> a[i].k;
	for(int i = 1; i <= n; i ++ ) cin >> a[i].p;
	
	sort(a + 1, a + n + 1, cmp);
	
	while(q -- ){
		int b, y, r; cin >> b >> y >> r;
		query(b, y, r);
	}
	cout << endl;
}

signed main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> C >> T;
	while(T -- ) solve();
	return 0;
}