#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],gj,zb,sc,pre[500005],maxx[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		for(long long i = 1;i <= n;i++) cin >> a[i];
		for(long long i = 1;i <= n;i++) cin >> x[i];
		pre[0] = 0,maxx[0] = 0;
		x[n+1] = 1e18,x[0] = -1e18;
		if(c == 3 || (c >= 10 && c <= 12)){//////////////////////////////////////////////////////////B
			for(long long i = 1;i <= n;i++) pre[i] = pre[i-1]+a[i];
			pre[n+1] = pre[n];
			while(q--){
				cin >> gj >> zb >> sc;
				long long fx = 1,tm = 0,zg,yg;
				long long l = 1,r = n,mb = n+1;
				while(l <= r){
					long long mid = (l+r)/2;
					if(x[mid] >= zb){
						mb = mid;
						r = mid-1;
					}
					else l = mid+1; 
				}	
				yg = mb;
				l = 1,r = n,mb = 0;
				while(l <= r){
					long long mid = (l+r)/2;
					if(x[mid] <= zb){
						mb = mid;
						l = mid+1;
					}
					else r = mid-1; 
				}
				zg = mb;
				while(1){
					if(gj >= 30){
						if(fx == 1){
							long long ll = yg,rr = n,mb = yg-1;
							while(ll <= rr){
								long long mid = (ll+rr)/2;
								if(tm+x[mid]-zb > sc) rr = mid-1;
								else{
									mb = mid;
									ll = mid+1;
								}
							}
							gj += pre[mb]-pre[yg-1];
						} 
						else {
							long long ll = 1,rr = zg,mb = zg+1;
							while(ll <= rr){
								long long mid = (ll+rr)/2;
								if(tm+zb-x[mid] > sc) ll = mid+1;
								else{
									mb = mid;
									rr = mid-1;
								}
							}
							gj += pre[zg]-pre[mb-1];
						}
						break;
					}
					if(a[zg] > gj && a[yg] > gj) break;
					if(fx == 1){
						if(tm+x[yg]-zb > sc || yg == n+1) break;
						tm += x[yg]-zb;
						zb = x[yg];
						if(gj >= a[yg]){
							gj += a[yg];
							yg++;
						} 
						else fx = -1;
					}
					else{
						if(tm+zb-x[zg] > sc || zg == 0) break;
						tm += zb-x[zg];
						zb = x[zg];
						if(gj >= a[zg]){
							gj += a[zg];
							zg--;
						} 
						else fx = 1;
					}
				}
				if(q > 0)cout << gj << " ";
				else cout << gj;
			}	
			cout << '\n';
		}
		else if(c >= 15 && c <= 17){//////////////////////////////////////////////////////////C
			for(long long i = 1;i <= n;i++) pre[i] = pre[i-1]+a[i];
			for(long long i = 1;i <= n;i++) maxx[i] = max(maxx[i-1],a[i]-pre[i-1]);
			while(q--){
				cin >> gj >> zb >> sc;
				long long mb = 0,l = 1,r = n;
				while(l <= r){
					long long mid = (l+r)/2;
					if(maxx[mid] > gj || x[mid]-zb > sc) r = mid-1;
					else{
						mb = mid;
						l = mid+1;
					}
				}
				if(q > 0)cout << gj+pre[mb] << " ";
				else cout << gj+pre[mb];	
			}	
			cout << '\n';
		}
		else{//////////////////////////////////////////////////////////A
			while(q--){
				cin >> gj >> zb >> sc;
				long long fx = 1,tm = 0,zg,yg;
				long long l = 1,r = n,mb = n+1;
				while(l <= r){
					long long mid = (l+r)/2;
					if(x[mid] >= zb){
						mb = mid;
						r = mid-1;
					}
					else l = mid+1; 
				}	
				yg = mb;
				l = 1,r = n,mb = 0;
				while(l <= r){
					long long mid = (l+r)/2;
					if(x[mid] <= zb){
						mb = mid;
						l = mid+1;
					}
					else r = mid-1; 
				}
				zg = mb;
				while(1){
					if(a[zg] > gj && a[yg] > gj) break;
					if(fx == 1){
						if(tm+x[yg]-zb > sc || yg == n+1) break;
						tm += x[yg]-zb;
						zb = x[yg];
						if(gj >= a[yg]){
							gj += a[yg];
							yg++;
						} 
						else fx = -1;
					}
					else{
						if(tm+zb-x[zg] > sc || zg == 0) break;
						tm += zb-x[zg];
						zb = x[zg];
						if(gj >= a[zg]){
							gj += a[zg];
							zg--;
						} 
						else fx = 1;
					}
				}
				if(q > 0)cout << gj << " ";
				else cout << gj;	
			}	
			cout << '\n';
		}
	}
} 

