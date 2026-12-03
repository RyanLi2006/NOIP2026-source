#include<bits/stdc++.h>
using namespace std;
bool vis[500005];
int a[500005],x[500005];
int n,q;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		memset(a,0x7f,sizeof(a));
		cin>>n>>q;
		x[0] = 0,x[n + 1] = 1e9 + 1;
		for(int i = 1;i <= n;i++){
			cin>>a[i];
		}
		for(int i = 1;i <= n;i++){
			cin>>x[i];
		}
		for(int i = 1;i <= q;i++){
			long long b,tt,ts = 0;
			int y;
			bool d = 1;
			cin>>b>>y>>tt;
			memset(vis,0,sizeof(vis));
			while(1){
				int l = 0,r = 0;
				for(int j = 1;j <= n;j++){
					if(x[j] > y && !vis[j]){
						r = j;
						break;
					}
				}
				for(int j = n;j >= 1;j--){
					if(x[j] < y && !vis[j]){
						l = j;
						break;
					}
				}
				//cout<<l<<" "<<r<<endl;
				if(l == 0 && r == 0) break;
				if(b < a[l] && b < a[r]) break;
				if(d){
					if(r == 0) break;
					ts += x[r] - y;
					y = x[r];
					if(ts > tt) break;
					if(a[r] <= b){
						b += a[r];
						vis[r] = 1;
					}
					else{
						d = !d;
					}
				}
				else{
					if(l == 0) break;
					ts += y - x[l];
					y = x[l];
					if(ts > tt) break;
					if(a[l] <= b){
						b += a[l];
						vis[l] = 1;
					}
					else{
						d = !d;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
