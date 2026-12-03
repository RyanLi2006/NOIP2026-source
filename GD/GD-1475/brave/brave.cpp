#include<bits/stdc++.h>
#define ll long long
using namespace std;

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	ll c, T;
	cin >> c >> T;
	while(T--){
		ll n, q;
		cin >> n >> q;
		vector<pair<ll, ll>> a(n + 2);
		for(int i=1; i<=n; i++) cin >> a[i].first;
		for(int i=1; i<=n; i++) cin >> a[i].second;
		a[0].second = INT_MIN, a[n+1].second = INT_MAX;
		while(q--){
			ll b, y, t, l = 0, r = 0, d = 0;
			cin >> b >> y >> t;
			for(int i=1; i<=n; i++){
				if(a[i].second > y){
					l = i - 1, r = i;
					break;
				}
			}
			if(r == 0) l = n, r = n + 1;
			while(t>=0&&l>=0&&r<=n+1){
				if(!d){
					t -= a[r].second - y;
					y = a[r].second;
					if(t<0)break;
					if(b >= a[r].first){
						b += a[r].first;
						r++;
					}else{
						d = 1;
					}
				}else{
					t -= y - a[l].second;
					y = a[l].second;
					if(t<0)break;
					if(b >= a[l].first){
						b += a[l].first;
						l--;
					}else{
						d = 0;
					}
				}
				if(b<a[r].first&&b<a[l].first) break;
			}
			cout << b << " ";
		}
		cout << "\n";
	}
	return 0;
}
