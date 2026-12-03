#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5;
ll c,t,n,q,a[N+10],x[N+10],w,y,r,f,ff,lt,rt,vis[N+10];
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--) {
		cin>>n>>q;
		for(int i=1;i<=n;i++) 
			cin>>a[i];
		for(int i=1;i<=n;i++) 
			cin>>x[i];
		for(int i=1;i<=q;i++) {
			cin>>w>>y>>r;
			f=1,ff=0;
			ll p=lower_bound(x+1,x+n+1,y)-x;
			if(y>=x[n]) {
				cout<<w<<" ";
				continue;
			}
			lt=p,rt=p-1;
			while(1) {
				if(f==1) {
					if(rt==n) break;
					ll j=rt+1;
					for(;j<=n;j++) {
						r-=abs(x[j]-y);
						if(r<0) break;
						y=x[j];
						if(w>=a[j]) {
							if(vis[j]==0) {
								vis[j]=1;
								w+=a[j];
								if(j==n) ff=1;
							}
						}	
						else break;
					}
					if(r<0||ff==1) break;
					f=2,p=j,rt=j-1;
				}
				else {
					if(lt==1) break;
					ll j=lt-1;
					for(;j>=1;j--) {
						r-=abs(x[j]-y);
						if(r<0) break;
						y=x[j];
						if(w>=a[j]) {
							if(vis[j]==0) {
								vis[j]=1;
								w+=a[j];
								if(j==1) ff=1;
							}
						}	
						else break;
					}
					if(r<0||ff==1) break;
					f=1,p=j,lt=j+1;
				}
				if(a[lt-1]>w&&a[rt+1]>w) break;
			}
			for(int j=1;j<=n;j++)
				vis[j]=0;
			cout<<w<<" ";
		}
		cout<<"\n";
	}
	
	
	return 0;
}
