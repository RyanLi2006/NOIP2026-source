#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500010] , x[500010] , pre[500010] , nxt[500010] , sum[500010] , minn[500010];

signed main(){
	freopen("brave.in" , "r" , stdin);
	freopen("brave.out" , "w" , stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c , t;
	cin >> c >> t;
	while(t--){
		int n , q , num = 0;
		cin >> n >> q;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
//		d[n] = -1;
		x[n + 1] = 0x7fffffff;
		if(c <= 9){
			while(q--){
				if(num) cout << " ";
				num++;
				int b , y , r;
				cin >> y >> b >> r;
//				cout << "dioshf";
				for(int i = 1; i < n; i++) nxt[i] = i + 1;
				nxt[n] = -1;
				for(int i = 2; i <= n; i++) pre[i] = i - 1;
				pre[1] = -1;
				int pos = upper_bound(x + 1 , x + n + 1 , b) - x , ti = r - x[pos] + b , dir = 1;
				if(pos == n + 1 || ti < 0){
					cout << y;
					continue;
				}
//				cout << pos << ":" << b << ";";
				if(y >= a[pos]){
					y += a[pos];
					if(nxt[pos] == -1){
						cout << y;
						continue;
					}
					pre[nxt[pos]] = pre[pos] , nxt[pre[pos]] = nxt[pos];
				}
				else dir = 0;
				int ll , rr;
				ll = rr = 0; 
				while(ti >= 0){
					if(dir){
						if(nxt[pos] == -1) break;
						ti -= x[nxt[pos]] - x[pos];
						if(ti < 0) break;
						pos = nxt[pos];
						if(y >= a[pos]){
							y += a[pos];
							if(nxt[pos] == -1) break;
							pre[nxt[pos]] = pre[pos] , nxt[pre[pos]] = nxt[pos];
						}
						else{
							dir = 0;
							if(pos == rr) break;
							rr = pos;
						}
					}else{
						if(pre[pos] == -1) break;
						ti -= x[pos] - x[pre[pos]];
						if(ti < 0) break;
						pos = pre[pos];
						if(y >= a[pos]){
							y += a[pos];
							if(pre[pos] == -1) break;
							pre[nxt[pos]] = pre[pos] , nxt[pre[pos]] = nxt[pos];
						}
						else{
							dir = 1;
							if(pos == ll) break;
							ll = pos;
						}
					}
				}
				cout << y;
			}
		}else if(c >= 15 && c <= 17){
			for(int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
			for(int i = 1; i <= n; i++) minn[i] = max(minn[i - 1] , a[i] - sum[i - 1]);
			int num = 0;
			while(q--){
				if(num) cout << " ";
				num++;
				int b , y , rr;
				cin >> y >> b >> rr;
				int l = 1 , r = n , ans = 0;
				while(l <= r){
					int mid = (l + r) >> 1;
					if(y >= minn[mid] && rr >= x[mid] - b) ans = mid , l = mid + 1;
					else r = mid - 1; 
				}
				cout << y + sum[ans];
			}
		}
		cout << "\n";
	}
	return 0;
}