#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 500005;
const ll inf = 1e12;
int n,q,a[N];
ll x[N],st1[20][N],st2[20][N],s[N];
inline ll getmaxx1(int l,int r){
	int t = __lg(r-l+1);
	return max(st1[t][l],st1[t][r-(1<<t)+1]);
}
inline ll getmaxx2(int l,int r){
	int t = __lg(r-l+1);
	return max(st2[t][l],st2[t][r-(1<<t)+1]);
}
inline int solve(int d,int s,ll lim){
	if(d == 1){
		int l = s, r = n,res = n + 1;
		while(l <= r){
			int mid = (l + r) >> 1;
			if(getmaxx1(l,mid) > lim)
				res = mid , r = mid - 1;
			else l = mid + 1;
		}
		return res;
	}
	else{
		int l = 1,r = s,res = 0;
		while(l <= r){
			int mid = (l+r) >> 1;
			if(getmaxx2(mid,s) > lim)
				res = mid,l = mid + 1;
			else r = mid-1;
		}
		return res;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,_;cin >> c >> _;
	while(_--){
		cin >> n >> q;
		for(int i=1;i<=n;++i)
			cin >> a[i];
		for(int i=1;i<=n;++i)
			cin >> x[i];
		x[0] = -inf,x[n+1] = inf;
		for(int i=1;i<=n;++i){
			s[i] = s[i-1] + a[i];
			st1[0][i] = a[i] - s[i-1];
			st2[0][i] = a[i] + s[i];
		}
		for(int i=1;i<=__lg(n);++i)
			for(int j=1;j+(1<<i)-1<=n;++j){
				st1[i][j] = max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
				st2[i][j] = max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
			}
		for(int i=1;i<=q;++i){
			ll r,y,tim;cin >> r >> y >> tim;
			int d = 1; // Õý 
			int lp = y,rp = y;
			int lstr = upper_bound(x+1,x+n+1,y)-x,lstl = lstr - 1;
			ll p = y;
			//Çø¼ä 
			while(1){
				if(d == 1){
					int low = lstr;
					if(low > n)break;
					int nxt = solve(1,low,r-s[low-1]);
					ll add = s[nxt-1] - s[low-1],cst = x[nxt] - p;
					if(cst > tim){
						int lf = low ,rt = nxt - 1,res = low - 1;
						while(lf <= rt){
							int mid = (lf+rt) >> 1;
							if(x[mid] - p <= tim)
								res = mid , lf = mid + 1;
							else rt = mid - 1;
						}
						r += s[res] - s[low-1];
						break;
					}
					if(nxt == n + 1){
						r += s[n] - s[low - 1];
						break;
					}
					if(x[nxt] == rp)break;
					rp = x[nxt];lstr = nxt;
					tim -= cst;r += add;p = x[nxt];
				} 
				else{
					int low = lstl;
					if(low == 0)break;
					int nxt = solve(0,low,r + s[low]);
					ll add = s[low] - s[nxt],cst = p - x[nxt];
					if(cst > tim){
						int lf = nxt + 1,rt = low,res = low + 1;
						while(lf <= rt){
							int mid = (lf + rt) >> 1;
							if(p - x[mid] <= tim)
								res = mid ,rt = mid - 1;
							else lf = mid + 1;
						}
						r += s[low] - s[res - 1];
						break;
					}
					if(nxt == 0){
						r += s[low];
						break;
					}
					if(x[nxt] == lp)break;
					lp = x[nxt];lstl = nxt;
					tim -= cst;r += add;p = x[nxt];
				}
				d ^= 1;
			}
			cout << r ;
			if(i != q)cout << " " ;
		}cout << "\n";
	} 
	return 0;
}
