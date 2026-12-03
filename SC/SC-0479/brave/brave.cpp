#include <bits/stdc++.h>  //
#define int long long
using namespace std;
const int N = 6e5+5,M = 5e4+3;
int cid,T;
int n,q,a[N],x[N],sm[N];
bitset<M> vis;
int get(int cur){
	int l=1,r=n;
	while(l < r){
		int mid = (l+r+1)/2;
		if(x[mid] < cur){
			l = mid;
		}else{
			r = mid-1;
		}
	}
	if(x[l] > cur) l = 0;
	return l;
}
int erfenr(int cur,int t){
	int l = cur,r = n;
	while(l < r){
		int mid = (l+r+1)/2;
		if(x[mid] - x[cur] <= t) l = mid;
		else r = mid-1;
	}
	return l;
}
int erfenl(int cur,int t){
	int l = 1,r = cur;
	while(l < r){
		int mid = (l+r)/2;
		if(x[cur] - x[mid] <= t) r = mid;
		else l = mid+1;
	}
	return r;
}
namespace C{
	int f[N];
	void solve(){
		while(T--){
			cin >> n >> q;
			for(int i=1;i<=n;++i){
				cin >> a[i];
				f[i] = 0;
			}
			for(int i=1;i<=n;++i) cin >> x[i];
			f[0] = -1e18;
			sm[0] = 0;
			for(int i=1;i<=n;++i){
				f[i] = max(f[i-1],a[i] - sm[i-1]); // 至少要这么多才能通过
				sm[i] = sm[i-1]+a[i];
			}
			while(q--){
				int b,y,t;
				cin >> b >> y >> t;
				int l = 1,r = n;
				while(l < r){
					int mid = (l+r+1)/2;
					if(x[mid] - y <= t && f[mid] <= b){
						l = mid;
					}else{
						r = mid-1;
					}
				}
				if(x[l]-y > t || f[l] > b) l = 0;
				cout << sm[l]+b << " ";
			}
			cout << "\n";
		}
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >> cid >> T;
	if(cid >= 15 && cid <= 17){
		C::solve();
		return 0;
	}
	while(T--){
		cin >> n >> q;
		int mx = 0;
		for(int i=1;i<=n;++i) cin >> a[i],mx = max(mx,a[i]);
		for(int i=1;i<=n;++i) cin >> x[i];
		sm[0] = 0;
		for(int i=1;i<=n;++i){
			sm[i] = sm[i-1]+a[i];
		}
		while(q--){
			int b,y,t;
			cin >> b >> y >> t;
			int pos = get(y);
			vis ^= vis;
			int l = pos,r = pos+1,dir = 1;
			while(t > 0){
//				cout << b << " " << y << " " << t << "\n";
				if(dir == 1){
					if(r > n) break;
					t -= (x[r]-y);
					if(t < 0) break;  //到中途就爆了
					if(b >= mx){  // 后面可以开始爽玩
						int wl = erfenr(r,t);
						b += sm[wl] - sm[r-1];
						break;
					}
					y = x[r];
					if(b >= a[r]){  // 能干掉
						b += a[r];
						++r;
					}else{
						dir = -1;
						if(vis[r]) break;
						vis[r] = 1;
					}
				}else{
					if(l < 1) break;
					t -= (y - x[l]);
					if(t < 0) break;  //到中途就爆了
					if(b >= mx){  // 后面可以开始爽玩
						int wl = erfenl(l,t);
						b += sm[l] - sm[wl-1];
						break;
					}
					
					y = x[l];
					if(b >= a[l]){  // 能干掉
						b += a[l];
						--l;
					}else{
						dir = 1;
						if(vis[l]) break;
						vis[l] = 1;
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	
	return 0;
}