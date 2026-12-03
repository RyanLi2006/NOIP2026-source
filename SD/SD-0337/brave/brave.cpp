#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
int a[500010],x[500010];
int vis[500010];
int b,y,r;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			int idx=0;
			for(int i=1;i<=n;i++){
				if(x[i]>y){
					idx=i;
					break;
				}
			}
			if(y>x[n]){
				cout<<b<<' ';
				continue;
			}
			if(y<x[1]){
				for(int i=1;i<=n;i++){
					if(r<x[i]-y) break;
					if(b>=a[i]){
						b+=a[i];
						r-=x[i]-y;
						y=x[i];
					}
					else break;
				}
				cout<<b;
				if(q!=0) cout<<' ';
				continue;
			}
			int f=1;
			int ff=0;
			fill(vis+1,vis+1+n,0);
			while(1){
				if(f){
					for(int i=idx;i<=n;i++){
						if(r<x[i]-y){
							ff=1;
							break;
						}
						if(b>=a[i]){
							if(!vis[i]) b+=a[i];
							vis[i]=1;
							r-=x[i]-y;
							y=x[i];
						}
						else{
							idx=i;
							f=0;
							break;
						}
					}
				}
				if(ff) break;
				if(y>=x[n] && f) break;
				if(!f){
					for(int i=idx-1;i>=1;i--){
						if(r<y-x[i]){
							ff=1;
							break;
						}
						if(b>=a[i]){
							if(!vis[i]) b+=a[i]; 
							vis[i]=1;
							r-=y-x[i];
							y=x[i];
						}
						else{
							idx=i;
							f=1;
							break;
						}
					}
				}
				if(ff) break;
				if(y<=x[1] && (f==0)) break;
			}
			cout<<b<<' ';
		}
		if(t!=0) cout<<'\n';
	}
	return 0;
}
