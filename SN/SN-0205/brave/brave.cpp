#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 1e9+7;
int c,T,n,q,a[500005],x[500005],l[500005],r[500005],ans[500005],s[500005],lst[500005][2],d[500005];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> T;
	while(T--){
		cin >> n >> q;
		for(int i = 0;i <= n + 3;i++) a[i] = x[i] = l[i] = r[i] = 0;
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int i = 1;i <= n;i++) cin >> x[i];
		for(int j = 1,b,y,t;j <= q;j++){
			cin >> b >> y >> t;
			int f = 1,p = lower_bound(x + 1,x + n + 1,y) - x;
			t -= x[p] - y;
			if(t < 0 || p > n){ans[j] = b;continue;}
			for(int i = 1;i <= n;i++) l[i] = i - 1,r[i] = i + 1,lst[i][0] = lst[i][1] = 0;
			for(int i = 1;;i++){
				if(p < 1 || p > n || lst[p][f] == b) break;
				lst[p][f] = b;
				if(b >= a[p]) b += a[p],r[l[p]] = r[p],l[r[p]] = l[p];
				else f ^= 1;
				if(f){
					t -= x[r[p]] - x[p];
					if(t < 0) break;
					p = r[p];
				}
				else{
					t -= x[p] - x[l[p]];
					if(t < 0) break;
					p = l[p];
				}
			}
			ans[j] = b;
		}
		for(int i = 1;i < q;i++) cout << ans[i] << ' ';
		cout << ans[q] << '\n';
	}
	return 0;
}
/*
0 1
6 1
1 10 5 22 20 22
163946585 163946596 163946607 163946617 163946635 163946639
28 163946604 231

1355051913
*/
