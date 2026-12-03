#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c, t, n, q, b, y, r;
ll a[500005], x[500005], pre[500005], le[2005], ri[2005];
vector<ll> mna, mnx;
int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	c = 0;
	while(t--){
		mna.clear();
		mnx.clear();
		cin >> n >> q;
		for(int i = 1;i <= n;i++){
			cin >> a[i];
			pre[i] = pre[i - 1] + a[i];
		}
		for(int i = 1;i <= n;i++){
			cin >> x[i];
		}
		if(1){
			for(int i = 1;i <= n;i++){
				ll tmp = a[i] - pre[i - 1];
				mna.push_back(tmp);
				mnx.push_back(x[i]);
			}
			mna.push_back(1e18);
			mnx.push_back(1e18);
		}
		while(q--){
			cin >> b >> y >> r;
			if(c >= 15 && c <= 17){
				ll ans = upper_bound(mna.begin(), mna.end(), b) - mna.begin() - 1;
				ll rr = upper_bound(mnx.begin(), mnx.end(), r + y) - mnx.begin() - 1;
				//cout << ans << ' ' << rr << '\n';
				ans = min(ans, rr); 
				//cout << pre[ans + 1] << '\n';
				ll sum = pre[ans + 1] + b;
				cout << sum;
				if(q != 0){
					cout << ' ';
				}
				continue; 
			}
			if((c >= 1 && c <= 2) || (c >= 4 && c <= 6)){
				ll ans = upper_bound(mnx.begin(), mnx.end(), y) - mnx.begin();
				ll nb = b, nr = r, ny = y, tmp = ans;
				for(int i = ans + 1;i <= n;i++){
					if(nr + ny < x[i]){
						nr = 0;
						break;
					}
					if(a[i] > nb){
						nr -= x[i] - y;
						ny = x[i];
						tmp = i;
						break;
					}
					nb += a[i];
					a[i] = 0;
					nr -= x[i] - ny;
					ny = x[i];
					tmp = i;
				}
				for(int i = tmp - 1;i >= 1;i--){
					if(ny - nr > x[i]){
						break;
					}
					if(a[i] > b){
						break;
					}
					nb += a[i];
					nr -= abs(ny - x[i]);
					ny = x[i];
					tmp = i;
				}
				cout << ans << '\n';
			}
			else{
				cout << pre[n] << ' ';
			}
		}
		cout << '\n';
	}
} 
