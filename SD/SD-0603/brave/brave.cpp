#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll N = 5e5 + 5;
ll n;
ll a[N], x[N];
bool vis[N];
ll pos[N];
ll c, t;

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t --){
		ll n, q;
		cin >> n >> q;
		for(ll i = 1;i <= n;i ++){
			a[i] = 0;
			x[i] = 0;
			vis[i] = 0;
			pos[N] = -1;
		}
		for(ll i = 1;i <= n;i ++){
			cin >> a[i];
		}
		for(ll i = 1;i <= n;i ++){
			cin >> x[i];
			vis[x[i]] = 1;
			pos[x[i]] = i;
		}
		for(ll i = 1;i <= q;i ++){
			ll b, y, r;
			cin >> b >> y >> r;
			ll face = 1;
			while(r --){
				if(face){
					y += 1;
					if(vis[y]){
						if(b >= a[pos[y]]){
							b += a[pos[y]];
							pos[y] = -1;
							vis[y] = 0;
						}
						else{
							face = 0;
						}
					}
				}
				else{
					y -= 1;
					if(vis[y]){
						if(b >= a[pos[y]]){
							b += a[pos[y]];
							pos[y] = -1;
							vis[y] = 0;
						}
						else{
							face = 1;
						}
					}
				}
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
} 
