#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q;
int a[500005],x[500005],vis[500005];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		x[0]=-1e10;
		for(int i=1;i<=n;i++) cin >> a[i];
		for(int i=1;i<=n;i++) cin >> x[i];
		for(int i=1;i<=q;i++){
			int b,y,r;
			cin >> b >> y >> r;
			for(int i=0;i<=n+1;i++) vis[i]=0;
			int u=upper_bound(x,x+n+1,y)-x,f=0,k=y,v=0;
			while(r>=0){
				if(!f&&u>n) break;
				if(f&&u<1) break;
				if(!f){
					while(vis[u]&&u<=n) u++;
					if(u>n) break;
					if(r-abs(x[u]-k)<0){
						break;
					}else{
						r-=abs(x[u]-k);
						k=x[u];
						if(b>=a[u]){
							b+=a[u];
							vis[u]=1;
							u++,v=0;
						}else{
							if(v) break;
							f=!f;
							u--;
							v=1;
						}
					}
				}else{
					while(vis[u]&&u>=1) u--;
					if(u<1)break;
					if(r-abs(x[u]-k)<0){
						break;
					}else{
						r-=abs(x[u]-k);
						k=x[u];
						if(b>=a[u]){
							b+=a[u];
							vis[u]=1;
							u--,v=0;
						}else{
							if(v) break;
							f=!f;
							u++;
							v=1;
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
