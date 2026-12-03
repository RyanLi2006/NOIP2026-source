#include <bits/stdc++.h>
#define int long long
using namespace std;
int a[500001],suma[500001],x[500001],ll[500001],rr[500001];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while (t--){
		int n,q;
		cin >> n >> q;
		for (int i = 1;i <= n;i++){
			cin >> a[i];
			suma[i] = suma[i - 1] + a[i];
		}
		for (int i = 1;i <= n;i++){
			int l = 1,r = i - 1,ans = 0;
			while (l <= r){
				int mid = l + r >> 1;
				if (a[mid] > a[i] * 2){
					ans = mid;
					l = mid + 1;
				}else{
					r = mid - 1;
				}
			}
			ll[i] = ans;
		}
		for (int i = 1;i <= n;i++){
			int l = i + 1,r = n,ans = n + 1;
			while (l <= r){
				int mid = l + r >> 1;
				if (a[mid] > a[i] * 2){
					ans = mid;
					r = mid - 1;
				}else{
					l = mid + 1;
				}
			}
			rr[i] = ans;
		}
		for (int i = 1;i <= n;i++){
			cin >> x[i];
		}
		while (q--){
			int bj,yj,rj;
			cin >> bj >> yj >> rj;
			int l = 1,r = n,aa = n + 1;
			while (l <= r){
				int mid = l + r >> 1;
				if (x[mid] > yj){
					aa = mid;
					r = mid - 1;
				}else{
					l = mid + 1;
				}
			}
			if (aa == n + 1){
				cout << bj << " ";
				continue;
			}
			int lx = aa - 1,rx = aa,fang = 1,fir = 0;
			while (true){
				if (rj <= 0){
					break;
				}
				if (fang == 1){
					if (rx > n){
						break;
					}
					rj -= (x[rx] - yj);
					yj = x[rx];
					if (rj < 0){
						break;
					}
					bool flag = false;
					while (rx <= n && a[rx] <= bj){
						bj += a[rx];
						flag = true;
						if (rj > 0){
							l = rx,r = min(rr[rx],n),aa = -1;
							while (l <= r){
								int mid = l + r >> 1;
								if (x[mid] - x[rx] <= rj){
									aa = mid;
									l = mid + 1;
								}else{
									r = mid - 1;
								}
							}
							if (aa == -1){
								rj = 0;
								break;
							}else if (aa != rr[rx]){
								bj += suma[aa] - suma[rx];
								rj = 0;
								break;
							}else{
								bj += suma[aa - 1] - suma[rx];
								rj -= (x[rr[rx]] - x[rx]);
								rx = rr[rx];
								yj = x[rx];
							}
						}else{
							break;
						}
					}
					if (rx == n + 1){
						break;
					}
					if (!flag && fir){
						break;
					}
					fir = 1;
					fang = -1;
				}else{
					if (lx < 1){
						break;
					}
					rj -= (yj - x[lx]);
					yj = x[lx];
					if (rj < 0){
						break;
					}
					bool flag = false;
					while (lx > 0 && a[lx] <= bj){
						flag = true;
						bj += a[lx];
						if (rj > 0){
							l = max(1ll,ll[lx]),r = lx,aa = -1;
							while (l <= r){
								int mid = l + r >> 1;
								if (x[lx] - x[mid] <= rj){
									aa = mid;
									r = mid - 1;
								}else{
									l = mid + 1;
								}
							}
							if (aa == -1){
								rj = 0;
								break;
							}else if (aa != ll[lx]){
								bj += suma[lx - 1] - suma[aa - 1];
								rj = 0;
								break;
							}else{
								bj += suma[lx - 1] - suma[aa];
								lx = ll[lx];
							}
						}else{
							break;
						}
					}
					if (lx == 0){
						break;
					}
					if (!flag){
						break;
					}
					fang = 1;
				}
			}
			cout << bj << " ";
		}
		cout << "\n";
	}
	return 0;
}
