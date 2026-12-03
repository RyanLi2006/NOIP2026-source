#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
typedef long long ll;
const ll inf = 1e18;

int c,T;
int n,q;
ll a[N],x[N],sum_zheng[N],sum_fan[N];
ll a_zheng[N],a_fan[N];


int find(ll id,bool f){
	int l = 0,r = n + 1;
	if(f == 0){
		l = 0,r = n;
		while(l < r){
			int mid = (l + r + 1) / 2;
			if(x[mid] < id) l = mid;
			else r = mid - 1;
		}
	}else{
		l = 1,r = n + 1;
		while(l < r){
			int mid = (l + r) / 2;
			if(x[mid] <= id) l = mid + 1;
			else r = mid;
		}
	}
	return l;
}
struct Node{
	int l,r;
	ll zheng,fan;
}tr[4 * N];
void pushup(int u){
	tr[u].zheng = max(tr[u << 1].zheng,tr[u << 1 | 1].zheng);
	tr[u].fan = max(tr[u << 1].fan,tr[u << 1 | 1].fan);
}
void build(int u,int l,int r){
	if(l == r){
		tr[u] = {l,r,a_zheng[l],a_fan[l]};
		return;
	}
	int mid = (l + r) / 2;
	tr[u] = {l,r};
	build(u << 1,l,mid);
	build(u << 1 | 1,mid + 1,r);
	pushup(u);
}
ll query(int u,int l,int r,int op){
	if(l <= tr[u].l && tr[u].r <= r){
		if(op == 1) return tr[u].zheng;
		else return tr[u].fan;
	}
	int mid = (tr[u].l + tr[u].r) >> 1;
	ll mx = -inf;
	if(l <= mid) mx = query(u << 1,l,r,op);
	if(mid < r) mx = max(mx,query(u << 1 | 1,l,r,op));
	return mx; 
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i],sum_zheng[i] = sum_zheng[i - 1] + a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		x[0] = -inf,x[n + 1] = inf;
		sum_fan[n + 1] = 0;
		for(int i = n; i >= 1; i--) sum_fan[i] = sum_fan[i + 1] + a[i];
		for(int i = 1; i <= n; i++){
			a_zheng[i] = a[i] - sum_zheng[i - 1];
			a_fan[i] = a[i] - sum_fan[i + 1];
		}
		build(1,1,n);
		while(q--){
			ll g,id,t,bian = 0;
			bool f = 1;
			cin >> g >> id >> t;
			if(id > x[n]){
				cout << g << " ";
				continue;
			}
			int lx = find(id,0),rx = find(id,1);
			ll delta;
			t -= x[rx] - id;
			id = x[rx];
			if(t < 0){
				cout << g << " ";
				continue;
			}else if(t == 0){
				if(g >= a[rx]) cout << g + a[rx] << " ";
				else cout << g << " ";
				continue;
			}
			int sumz = 0,sumy = 0;
			bian = rx;
			if(g >= a[rx]){
				g += a[rx];
				rx++;
			}else{
				f = 0;
				sumy++;
			}
			while(1){
				if(t <= 0) break;
				if(sumz >= 2 || sumy >= 2) break;
				if(f == 1) delta = sum_zheng[bian];
				else delta = sum_fan[bian];
				if(f == 1){
					int nl = rx,nr = n;
					bool f1 = 0;
					if(nl > nr) break;
					if(x[nl] - x[bian] > t){
						t -= x[nl] - x[bian];
						break;
					}
					while(nl < nr){
						int mid = (nl + nr + 1) / 2;
						if(x[mid] - id > t){
							nr = mid - 1;
						}else{
							ll mx = query(1,rx,mid,1);
							if(mx <= g - delta) nl = mid;
							else nr = mid - 1;
						}
					}
					if(query(1,rx,nl,1) <= g - delta) f1 = 1;
					else f1 = 0;
					if(f1){
						g += sum_zheng[nl] - sum_zheng[rx - 1];
						t -= x[nl] - x[bian];
						id = x[nl];
						rx = nl + 1;
						sumy = 0;
						bian = nl;
					}else{
						sumy++;
						if(sumz && sumy) break;
						t -= 2 * (x[nl] - x[bian]);
					}
					if(bian == n && t >= 0) break;
				}else{
					int nl = 1,nr = lx;
					bool f1 = 0;
					if(nl > nr) break;
					if(x[bian] - x[nr] > t){
						t -= x[bian] - x[nr];
						break;
					}
					while(nl < nr){
						int mid = (nl + nr) / 2;
						if(id - x[mid] > t) nl = mid + 1;
						else{
							ll mx = query(1,mid,lx,0);
							if(mx <= g - delta) nr = mid;
							else nl = mid + 1;
						}
					}
					if(query(1,nl,lx,0) <= g - delta) f1 = 1;
					else f1 = 0;
					if(f1){
						g += sum_fan[nl] - sum_fan[lx + 1];
						t -= x[bian] - x[nl];
						lx = nl - 1;
						id = x[nl];
						bian = nl;
						sumz = 0;
					}else{
						sumz++;
						if(sumz && sumy) break;
						t -= 2 * (x[bian] - x[nl]);
					}
					if(bian == 1 && t >= 0) break;
				}
				f ^= 1;
			}
			cout << g << " ";
		}
		cout << endl;
	}
	return 0;
}


