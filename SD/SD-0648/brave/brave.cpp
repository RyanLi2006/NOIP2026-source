#include <bits/stdc++.h>
using namespace std;
int fx;
int c, t;
int q, n;
int a[1000000100], x[2000000100];
int vis[2000000100];
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		
		fx = 1;
		cin >> n >> q;
		for(int i = 0; i <= n + 1; i++){
			vis[i] = 0;
		}
		
		for(int i = 1; i <= n; i++){
			cin >> a[i];
		}
		for(int i = 1; i <= n; i++){
			cin >> x[i];
		} 
		while(q--){
			long long b, y, r, st = 0, st2 = 0;
			cin >> b >> y >> r;
			for(int i = 1; i <= n; i++){
				if(y <= x[i]){
					st = x[i];
					st2 = i;
					break;
				}
			} 
			for(int i = 1; i <= r; i++){
				if(fx == 1){
					i += y - st;
					int z = st2;
					st2++;
					if(b >= a[z] && !vis[z]){
						fx = 1;
						b += a[z];
						vis[z] = 1;
						
						y = st;
						st = x[st2];
					}else if(b < a[z] && !vis[z]){
						fx = -1;
						st = x[z--];
					}else if(vis[z]){
						fx = 1;
						vis[z] = 1;
						
						y = st;
						st = x[st2];
					} 
					
					
				}
				if(fx == -1){
					i += y - st;
					int z = st2;
					st2--;
					if(b >= a[z] && !vis[z]){
						fx = 1;
						b += a[z];
						vis[z] = 1;
						
						y = st;
						st = x[st2];
					}else if(b < a[z] && !vis[z]){
						fx = 1;
						st = x[z++];
					}else if(vis[z]){
						fx = -1;
						vis[z] = 1;
						
						y = st;
						st = x[st2];
					} 
					
					
				}
			}
			cout << b; 
		}
		
	}
	return 0;
}
