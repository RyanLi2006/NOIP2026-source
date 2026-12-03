#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define fi first
#define se second
#define File(s) freopen(s".in","r",stdin); freopen(s".out","w",stdout);
#define IOS ios::sync_with_stdio(false); cin.tie(0),cout.tie(0)
const int N = 5e5 + 10;
const LL INF = 1e16;
int n;
LL a[N]; LL x[N];
struct segment_tree{
	int tre[N << 2];
	void pushup(int p){
		tre[p] = max(tre[p*2],tre[p*2+1]);
		return ;
	}
	void build(int pl,int pr,int p){
		if(pl == pr){
			tre[p] = a[pl];
			return ;
		}
		int mid = pl + pr >> 1;
		build(pl,mid,p*2);
		build(mid+1,pr,p*2+1);
		pushup(p);
	}
	int query_l(int L,int R,int pl,int pr,int p,int x){
		if(L > R) return -1;
		if(pr < L || pl > R || pl > pr) return -1;
		if(tre[p] < x) return -1;
		if(pl == pr) return pl;
		int mid = pl + pr >> 1;
		int res = query_l(L,R,mid+1,pr,p*2+1,x);
		if(res == -1) res = query_l(L,R,pl,mid,p*2,x);
		return res;
	}
	int query_r(int L,int R,int pl,int pr,int p,int x){
		if(L > R) return -1;
		if(pr < L || pl > R || pl > pr) return -1;
		if(tre[p] < x) return -1;
		if(pl == pr) return pl;
		int mid = pl + pr >> 1;
		int res = query_r(L,R,pl,mid,p*2,x);
		if(res == -1) res = query_r(L,R,mid+1,pr,p*2+1,x);
		return res;
	}
}sgt;
int L[N],R[N];
LL sum[N];
int testid = 0;
void solve(){
	// testid ++ ;
	int Q;
	cin >> n >> Q;
	sum[0] = 0;
	for(int i=1;i<=n;i++){
		cin >> a[i];
		sum[i] = sum[i-1] + a[i];
	}
	for(int i=1;i<=n;i++)
		cin >> x[i];
	sgt.build(1,n,1);
	x[n+1] = INF;
	x[0] = -INF;
	a[0] = 0; a[n+1] = 0;
	for(int i=1;i<=n;i++){
		L[i] = sgt.query_l(1,i-1,1,n,1,a[i] * 2);
		R[i] = sgt.query_r(i+1,n,1,n,1,a[i] * 2);
		if(R[i] == -1) R[i] = n + 1;
		if(L[i] == -1) L[i] = 0;
	}
	while(Q -- ){
		LL b; int y; LL tim;
		cin >> b >> y >> tim;
		int l,r,fnd = n + 1;
		l = 1, r = n;
		while(l <= r){
			int mid = l + r >> 1;
			if(y <= x[mid]){
				fnd = mid;
				r = mid - 1;
			}
			else l = mid + 1;
		}
		int nwl,nwr;
		if(fnd == n + 1){
			cout << b << " ";
			continue;
		}
		nwl = fnd - 1; nwr = fnd;
		int fl = 1;
		LL pos = y;
		while(tim > 0){
			if(min(a[nwl],a[nwr]) > sum[nwr-1] - sum[nwl] + b)
				break;
			if(fl == 1){
				int pre = nwr;
				while(tim >= 0){
					LL cost = x[nwr] - pos;
					if(cost > tim){
						LL epos = pos + tim;
						int l,r,fnd = n + 1;
						l = 1, r = n;
						while(l <= r){
							int mid = l + r >> 1;
							if(epos < x[mid]){
								fnd = mid;
								r = mid - 1;
							}
							else l = mid + 1;
						}
						nwr = max(pre,fnd);
						tim = 0;
						break;
					}
					pos = x[nwr];
					tim -= cost;
					if(a[nwr] > sum[nwr-1] - sum[nwl] + b){
						fl = -fl;
						break;
					}
					pre = nwr;
					nwr = R[nwr];
				}
			}
			else{
				int pre = nwl;
				while(tim >= 0){
					LL cost = pos - x[nwl];
					if(cost > tim){
						LL epos = pos - tim;
						int l,r,fnd = 0;
						l = 1, r = n;
						while(l <= r){
							int mid = l + r >> 1;
							if(epos > x[mid]){
								fnd = mid;
								l = mid + 1;
							}
							else r = mid - 1;
						}
						nwl = min(pre,fnd);
						tim = 0;
						break;
					}
					pos = x[nwl];
					tim -= cost;
					if(a[nwl] > sum[nwr-1] - sum[nwl] + b){
						fl = -fl;
						break;
					}
					pre = nwl;
					nwl = L[nwl];
				}
			}
		}
		cout << b + sum[nwr-1] - sum[nwl] << " ";
	}
	cout << "\n";
}
int main(){
	IOS;
	File("brave");
	int c,T;
	cin >> c >> T;
	while(T -- )
		solve();
	return 0;
}