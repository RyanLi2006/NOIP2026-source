#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5+9;
int ID, T, n, m;
ll a[N], p[N], prs[N], ans[N];
struct Qry{
	ll v, x, r;
	int id;
}q[N];
bool cmp(Qry c, Qry d){
	return c.v < d.v;
}
int fnd(ll x){
	int l = 1, r = n, mid, res = n+1;
	while(l <= r){
		mid = (l+r)>>1;
		if(p[mid] > x){
			res = mid;
			r = mid-1;
		}else{
			l = mid+1;
		}
	}
	return res;
}
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin >> ID >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 1; i <= n; i++){
			cin >> a[i];
			prs[i] = prs[i-1]+a[i];
		}
		for(int i = 1; i <= n; i++){
			cin >> p[i];
		}
		bool flag = true;
		for(int i = 1; i <= m; i++){
			cin >> q[i].v >> q[i].x >> q[i].r;
			q[i].id = i;
			if(q[i].x > p[1]) flag = false;
		}
		if(flag){
			sort(q+1, q+1+m, cmp);
			for(int i = 1, j = 0; i <= m; i++){
				while(j < n && q[i].v+prs[j] >= a[j+1]){
					j++;
				}
				ans[q[i].id] = q[i].v + prs[min(j, fnd(q[i].x + q[i].r)-1)];
			}
			for(int i = 1; i <= m; i++){
				cout << ans[i] << " ";
			}
			cout << '\n';
			continue;
		}
		for(int i = 1; i <= m; i++){
			int r = fnd(q[i].x), l = r-1, fx = 1;
			ll pos = q[i].x, nv = q[i].v, stp = q[i].r;
			while(true){
				if(a[l] > nv && a[r] > nv) break;
				if(fx == 1 && r == n+1) break;
				if(fx == 0 && l == 0) break;
				if(fx == 1){
					if(p[r]-pos > stp) break;
					stp -= p[r]-pos;
					pos = p[r];
					if(a[r] <= nv){
						nv += a[r++];
					}else{
						fx = 0;
					}
				}else{
					if(pos-p[l] > stp) break;
					stp -= pos-p[l];
					pos = p[l];
					if(a[l] <= nv){
						nv += a[l--];
					}else{
						fx = 1;
					}
				}
			}
			cout << nv << " ";
		}
		cout << '\n';
	}
	return 0;
}
