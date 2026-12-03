#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define F(i,a,b) for(int i=a; i<=b; ++i)
#define F_(i,a,b) for(int i=a; i>=b; i--)
#define pb push_back
#define pii pair<int,int>
#define fr first
#define sc second
const int N = 5e5+10;
const ll INF = 1e18;
int _,n,q,lg[N];
ll px[N],ar[N],sum[N],st1[N][20],st2[N][20];
void init(){
	
}
ll qry1(int l,int r){
	int k = lg[r-l+1];
	return max(st1[l][k], st1[r-(1<<k)+1][k]);
}
ll qry2(int l,int r){
	int k = lg[r-l+1];
	return max(st2[l][k], st2[r-(1<<k)+1][k]);
}
int calc1(int p,ll x){
	int l = p, r = n;
	while (l <= r){
		int mid = (l+r)>>1;
		if (qry1(p,mid) > x) r = mid-1;
		else l = mid+1;
	}
	return l;
}
int calc2(int p,ll x){
	int l = 1, r = p;
	while (l <= r){
		int mid = (l+r)>>1;
		if (qry2(mid,p) > x) l = mid+1;
		else r = mid-1;
	}
	return r;
}
void work(){
	init();
	cin >> n >> q;
	F(i,1,n) cin >> ar[i];
	F(i,1,n) cin >> px[i];
	px[0] = -INF, px[n+1] = INF;
	F(i,1,n) sum[i] = sum[i-1]+ar[i];
	F(i,1,n) st1[i][0] = ar[i]-sum[i-1], st2[i][0] = ar[i]+sum[i];
	F(j,1,19) F(i,1,n){
		if (i+(1<<j)-1 <= n){
			st1[i][j] = max(st1[i][j-1], st1[i+(1<<j-1)][j-1]);
			st2[i][j] = max(st2[i][j-1], st2[i+(1<<j-1)][j-1]);
		}
	}
	while (q--){
		ll b,sx,t;
		cin >> b >> sx >> t;
		++t;
		int bg = upper_bound(px+1,px+n+1,sx)-px;
		if (bg > n || px[bg]-sx > t){
			cout << b;
			if (q) cout << " ";
			continue;
		}
		t -= px[bg]-sx;
		int l = bg-1, r = bg, op = 1, fl = 0;
		while (1){
			if (fl == 2) break;
			if (t == 0) break;
			if (op == 1){
				if (r == n+1) break;
				int p = calc1(r, b-sum[r-1]);
				ll nt = (px[p]-px[r]) + (px[p]-px[l]);
				if (nt > t){
					int x = min(p-1, int(lower_bound(px+1,px+n+1,px[r]+t)-px-1));
					b += sum[x]-sum[r-1];
					t = 0;
				} else {
					b += sum[p-1]-sum[r-1];
					t -= nt;
				}
				if (p == r) ++fl;
				r = p;
			} else {
				if (l == 0) break;
				int p = calc2(l, b+sum[l]);
				ll nt = (px[l]-px[p]) + (px[r]-px[p]);
				if (nt > t){
					int x = max(p+1, int(upper_bound(px+1,px+n+1,px[l]-t)-px));
					b += sum[l]-sum[x-1];
					t = 0;
				} else {
					b += sum[l]-sum[p];
					t -= nt;
				}
				if (p == l) ++fl;
				l = p;
			}
			op ^= 1;
		}
		cout << b;
		if (q) cout << " ";
	}
	if (_) cout << "\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	F(i,2,N-1) lg[i] = lg[i/2]+1;
	cin >> _ >> _;
	while (_--) work();
	return 0;
}
