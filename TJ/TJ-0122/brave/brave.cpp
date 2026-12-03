#include <bits/stdc++.h>
#define int long long
using namespace std;
/*rp++rp++rp++rp++rp++rp++rp++rp++rp++rp++rp++rp++*/
int c, t;
const int maxn = 5e5 + 5;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin>>c>>t;
	while(t--){
		int n, q;
		vector<int> a(maxn, 0);
		vector<int> x(maxn, 0);
		vector<int> death(maxn, 0);
		cin>>n>>q;
		for(int i = 1; i <= n; i++){
			cin>>a[i];
		}
		for(int i = 1; i <= n; i++){
			cin>>x[i];
		}
		for(int i = 1; i <= q; i++){
			int b, y, r;
			int dir = 1;
			cin>>b>>y>>r;
			int mon = 1;
			while(r--){
				for(int j = mon; j <= n && j > 0; j += dir){
					y += dir;
					if(y == x[j] && !death[j]){
						if(b >= a[j]){
							b += a[j];
							death[j] = 1;
						}
						else{
							dir = -dir;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
} 
