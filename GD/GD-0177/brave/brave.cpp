#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e6 + 5; 
int C,T,n,q,a[N],x[N],pre[N],nxt[N],sum[N],maxn,mx0[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> C >> T;
	while (T--){
		cin >> n >> q;
		for (int i = 1;i <= n;i++) cin >> a[i],maxn = max(a[i],maxn);
		for (int i = 1;i <= n;i++) cin >> x[i];
		for (int i = 1;i <= n;i++) sum[i] = sum[i-1] + a[i];
		int val = 0,valb = 0;
		for (int i = 1;i <= n;i++){
			if (val < a[i]){
				int d = a[i] - val;
				val += d,valb += d;
			}
			val += a[i];
			mx0[i] = valb;
		}
		while (q--){
			int b,y,t;
			cin >> b >> y >> t;
			if (y < x[1]){
				int p1 = upper_bound(x + 1,x + n + 1,y + t) - x - 1;
				int p2 = upper_bound(mx0 + 1,mx0 + n + 1,b) - mx0 - 1;
				cout << b + sum[min(p1,p2)];
				if (q)cout << ' ';
				continue;
			}
			int p = lower_bound(x + 1,x + n + 1,y) - x;
			if (p < 1 || p > n){
				cout << b;
				if (q)cout << ' ';
				continue;
			}
			int l = p - 1,r = p,op = 1,flg = 1;
			while (1){
				if (op == 1){
					if (r > n) break;
					if (b >= maxn){
						int pos = upper_bound(x + r,x + n + 1,y + t) - x - 1;
						b += sum[pos] - sum[r-1];
						break;
					}
					if (x[r] - y > t){
						break;
					}else{
						t -= (x[r]-y);
						y = x[r];
						if (b >= a[r]){
							b += a[r];
							++r;
							flg = 1;
						}else{
							op = 0;
							if (!flg) break;
							flg = 0;
						}
					}
				}else{
					if (l < 1) break;
					if (b >= maxn){
						int pos = lower_bound(x + 1,x + l + 1,y - t) - x;
						b += sum[l] - sum[pos-1];
						break;
					}
					if (y - x[l] > t){
						break;
					}else{
						t -= (y-x[l]);
						y = x[l];
						if (b >= a[l]){
							b += a[l];
							--l;
							flg = 1;
						}else{
							op = 1;
							if (!flg) break;
							flg = 0;
						}
					}
				}
			}
			cout << b;
			if (q)cout << ' ';
		}
		cout<<'\n';
	}
	return 0;
}
