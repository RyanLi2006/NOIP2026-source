#include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
const int B = 710;
int c,T,n,q,siz,cnt;
long long blk[B][2],sum[B],a[N],x[N],b,y,r;
#define l(x) (((x) - 1) * siz + 1)
#define r(x) (min((x) * siz,n))
#define in(x) (((x) - 1) / siz + 1)
inline int query(int u,long long &y,long long &t,int d){
	int ins = in(u);
	if (d){
		for (int i = u;i <= r(ins);++i){
			if (y >= a[i]){
				y += a[i];
				if (i != u) t -= x[i] - x[i - 1];
				if (t < 0){
					y -= a[i];
					return i;
				}
			}else{
				if (i != u) t -= x[i] - x[i - 1];
				return i;
			}
		}
		for (int i = ins + 1;i <= cnt;++i){
			if (y >= blk[i][0] && t >= x[r(i)] - x[l(i) - 1]) y += sum[i],t -= (x[r(i)] - x[l(i) - 1]);
			else{
				for (int j = l(i);j <= r(i);++j){
					if (y >= a[j]){
						y += a[j],t -= x[j] - x[j - 1];
						if (t < 0){
							y -= a[j];
							return j;
						}
					}else{
						t -= x[j] - x[j - 1];
						return j;
					}
				}
			}
		}
		return n + 1;
	}else{
		for (int i = u;i >= l(ins);--i){
			if (y >= a[i]){
				y += a[i];
				if (i != u) t -= x[i + 1] - x[i];
				if (t < 0){
					y -= a[i];
					return i;
				}
			}else{
				if (i != u) t -= x[i + 1] - x[i];
				return i;
			}
		}
		for (int i = ins - 1;i >= 1;--i){
			if (y >= blk[i][1] && t >= x[r(i) + 1] - x[l(i)]) y += sum[i],t -= (x[r(i) + 1] - x[l(i)]);
			else{
				for (int j = r(i);j >= l(i);--j){
					if (y >= a[j]){
						y += a[j],t -= x[j + 1] - x[j];
						if (t < 0){
							y -= a[j];
							return j;
						}
					}else{
						t -= x[j + 1] - x[j];
						return j;
					}
				}
			}
		}
		return 0;
	}
}
inline void rebuild(int id){
	sum[id] = 0;
	blk[id][0] = blk[id][1] = -0x3f3f3f3f;
	for (int i = l(id);i <= r(id);++i){
		blk[id][0] = max(blk[id][0],a[i] - sum[id]);
		sum[id] += a[i];
	}
	long long sums = 0;
	for (int i = r(id);i >= l(id);--i){
		blk[id][1] = max(blk[id][1],a[i] - sums);
		sums += a[i];
	}
}
inline long long solver(long long y,long long pos,long long t){
	if (pos > x[n]) return y;
	if (pos < x[1]){
		t -= x[1] - pos;
		int p = query(1,y,t,true);
		return y;
	} 
	int r = upper_bound(x + 1,x + 1 + n,pos) - (x),l = r - 1,d = 1;
	t -= x[r] - pos;
	while (t >= 0 && y >= min(a[l],a[r])){
		if (d) r = query(r,y,t,true);
		else l = query(l,y,t,false);
//		cerr << l << " " << r << " " << t << "\n";
		if ((r == n + 1 && d) || (l == 0 && !d)) return y;
		t -= x[r] - x[l],d = 1 - d;
	}
	return y;
}
inline void solve(){
	cin >> n >> q;
	siz = sqrt(n),cnt = ceil(n / double(siz));
	for (int i = 1;i <= n;++i) cin >> a[i];
	for (int i = 1;i <= n;++i) cin >> x[i];
	for (int i = 1;i <= cnt;++i) rebuild(i);
	while (q--){
		cin >> b >> y >> r;
		cout << solver(b,y,r) << " ";
	}
	cout << "\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
