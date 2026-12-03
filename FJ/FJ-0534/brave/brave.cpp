#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'

int n,q;
vector<int> a,x;
vector<int> sum;

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	int c,t;
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		a.clear();
		a.resize(n+1);
		sum.clear();
		sum.resize(n+1,0);
		for(int i = 1;i <= n;i++){
			cin >> a[i];
			sum[i] = sum[i-1]+a[i];
		} 
		x.clear();
		x.resize(n+1);
		for(int i = 1;i <= n;i++){
			cin >> x[i];
		} 

		int b,y,r;
		if(15<=c && c<=17){
			vector<int> need(n+1);
			need[1] = a[1];
			for(int i = 2;i <= n;i++){
				need[i] = max(need[i-1],a[i]-sum[i-1]);
			}
			
			while(q--){
				cin >> b >> y >> r;
				int res1 = upper_bound(x.begin()+1,x.end(),y+r)-1-x.begin();
				int res2 = upper_bound(need.begin()+1,need.end(),b)-1-need.begin();
				
				b += sum[min(res1,res2)];
				cout << b << " ";
			}
		}
		else{
			while(q--){
				cin >> b >> y >> r;
				vector<int> vis(n+1,false);
				
				int dir = 1;
				int cur = y;
				bool change = false;
				while(r > 0){
					int nxt;
					if(dir == 1){
						auto it = upper_bound(x.begin()+1,x.end(),cur);
						if(it == x.end()) break;
						nxt = it-x.begin();
					}
					else{
						auto it = lower_bound(x.begin()+1,x.end(),cur);
						if(it == (x.begin()+1)) break;
						nxt = it-x.begin()-1;
					}
				
					r -= abs(x[nxt]-cur);
					cur = x[nxt];
					if(r < 0) break;
					if(vis[nxt]) continue;
					
					if(b >= a[nxt]){
						b += a[nxt];
						vis[nxt] = true;
						change = false;
					}
					else{
						dir ^= 1;
						if(change) break;
						change = true;
					}
				}
				
				cout << b << " ";
			}
		}
		cout << endl;
	}
	
	return 0;
}

