#include<bits/stdc++.h>
#define ll long long
using namespace std;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;
	if(c != 0){
		while(t--){
			ll n,q;
			cin >> n >> q;
			ll aa[n+2],xx[n+2],a[n+2],x[n+2];
			xx[n+1] = 0;
			for(ll i = 1;i <= n;i++){
				cin >> aa[i];
			}
			for(ll i = 1;i <= n;i++){
				cin >> xx[i];
			}
			for(ll i = 1;i <= q;i++){
				for(ll j = 1;j < n+2;j++){
					a[j] = aa[j];
					x[j] = xx[j];
				}
				ll b,y,r;
				cin >> b >> y >> r;
				ll l = 1,rr = n+1;
				while(l < rr){
					ll mid = (l+rr)/2;
					if(x[mid] < y){
						l = mid+1;
					}else{
						rr = mid;
					}
				}
				ll front_i = l;
				ll dr = 1;
				bool vis[n+1];
				memset(vis,0,sizeof(vis));
				while(true){
					if(vis[front_i]) break;
					while(a[front_i] == 0&&front_i > 0&&front_i <= n){
						front_i += dr;
					}
					if(front_i <= 0||front_i > n) break;
					if((x[front_i]-y)*dr > r) break;
					r -= (x[front_i]-y)*dr;
					y = x[front_i];
					if(b >= a[front_i]){
						b += a[front_i];
						a[front_i] = 0;
					}else{
						dr *= -1;
						vis[front_i] = true;
					}
					front_i += dr;
				}
				cout << b << ' ';
			}
			cout << '\n';
		}
	}
}
