#include <bits/stdc++.h> 
using namespace std;

long long c, t, n, q, b, y, r, p, f, x[600003], a[600003], d[600003];
bool g;

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>t;
	
	while(t--){
		cin>>n>>q; 
		
		for(int i = 0; i < n; ++i){
			cin>>a[i];
		}
		
		cin>>x[0];
		for(int i = 1; i < n; ++i){
			cin>>x[i];
			d[i] = x[i] - x[i-1];
		}
		
		while(q--){
			cin>>b>>y>>r;
			p = upper_bound(x, x+n, y) -x;
			
			if(p >= n){
				cout<<b<<' ';
				continue;
			}
			
			f = 0;
			g = 0;
			r -= x[p] - y;
			bool vis[n+1] = {0};
			
			while(r >= 0){
				if(a[p] > b){
					if(g) break;
					f ^= 1;
					g = 1;
					
				}else{
					b += a[p];
					vis[p] = 1;
					g = 0;
				}
				
				if(f == 0){
					do{ r -= d[++p];
					}while(p < n && vis[p]);
					if(p == n) break;
					
				}else{
					do{	r -= d[p--];
					}while(p > -1 && vis[p]);
					if(p == -1) break;
				}
			}
		
			cout<<b<<' ';
		}
		
		cout<<'\n';
	}
	return 0;
}
