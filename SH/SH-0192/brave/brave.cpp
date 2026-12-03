#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 6e5+9;
int c,t,n,q;
ll a[N],x[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while (t--){
		cin>>n>>q;
		for (int i = 1;i <= n;i++) cin>>a[i];
		a[0] = a[n+1] = 0;
		for (int i = 1;i <= n;i++) cin>>x[i];
		x[0] = x[n+1] = 0;

		for (int i = 1;i <= q;i++){
			ll b,y,r;
			cin>>b>>y>>r;
			ll R = lower_bound(x+1,x+1+n,y) - x;
			ll L = R - 1;
			bool dir = 1;
			while (r > 0){
				if ((y < x[1] || L < 1) && dir == 0) r = 0;
				if ((y > x[n] || R > n) && dir == 1) r = 0;
				if (b < a[L] && b < a[R]) r = 0;
				if (dir){
					if (abs(x[R] - y) <= r){
						r -= abs(x[R] - y);
						y = x[R];
						if (b >= a[R]){
							b += a[R];
							R++;
						}else dir = 0;
					}else r = 0;
				}else{
					if (abs(x[L] - y) <= r){
						r -= abs(x[L] - y);
						y = x[L];
						if (b >= a[L]){
							b += a[L];
							L--;
						}else dir = 1;
					}else r = 0;
				}
			}
			cout<<b;
			if (i < q) cout<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
