#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;

int c,t;
int n,q;
ll a[5000010];
ll x[5000010];
ll b[5000010];
ll y[5000010];
ll r[5000010];

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin >> c >> t;
	
	while(t > 0){
		t--;
		
		vector<pair<int,int>> mowu;
		
		cin >> n >> q;
		
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		for(int i = 1; i <= n; i++){
			cin >> x[i];
		}
		for(int i = 1; i <= q; i++){
			cin >> b[i];
			cin >> y[i];
			cin >> r[i];
		}
		
		for(int i = 1; i <= n; i++){
			mowu.push_back({x[i], a[i]});
		}
		
		sort(mowu.begin(), mowu.end(), [](const pair<int,int>& a, const pair<int,int>& b){
			return a.first < b.first;
		});
		
		for(int j = 1; j <= q; j++){
			for(int i = 1; i <= n; i++){
				x[i] = mowu[i-1].first;
				a[i] = mowu[i-1].second;
			}
			
			int ct = 0;
			int cx = y[j];
			ll cb = b[j];
			int face = 1;
			while(ct < r[j]){
				if(face == 1){
					if(cx > x[n]){
						break;
					}
					
					auto ne = lower_bound(x+1, x+n, cx);
					int next = ne-x;
					//cout << "find next position:" + to_string(x[next]) << '\n';
					bool ak = false;
					
					for(int i = next; i <= n; i++){
						ct += x[i]-cx;
						if(ct > r[j]) break;
						cx = x[i];
						if(cb >= a[i]){
							cb += a[i];
							a[i] = 0;
							if(i == n){
								ak = true;
							}
							//cout << "defeated" + to_string(cx) << '\n';
						}else{
							//cout << "be defeated at" + to_string(cx) << '\n';
							
							break;
						}
					}
					if(ct > r[j]) break;
					if(ak){
						ct = r[j];
					}else{
						face = -1;
						cx --;
						ct ++;
					}
				}else{
					if(cx < x[1]){
						break;
					}
					auto ne = lower_bound(x+1, x+n, cx);
					int next = ne-x-1;
					//cout << "find next position:" + to_string(x[next]) << '\n';
					bool ak = false;
					for(int i = next; i >= 1; i--){
						ct += cx-x[i];
						if(ct > r[j]) break;
						cx = x[i];
						if(cb >= a[i]){
							cb += a[i];
							a[i] = 0;
							if(i == 1){
								ak = true;
							}
							//cout << "defeated" + to_string(cx) << '\n';
						}else{
							//cout << "be defeated at" + to_string(cx) << '\n';
							break;
						}
					}
					if(ct > r[j]) break;
					if(ak){
						ct = r[j];
					}else{
						face = 1;
						cx ++;
						ct ++;
					}
				}
			}
			cout << cb << ' ';
		}
		cout << '\n';
	}
	
	return 0;
}
