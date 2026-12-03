#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],b,y,r,vis[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++) vis[i]=1;
			cin>>b>>y>>r;
			int last=y;
			int f=lower_bound(x+1,x+1+n,y)-x;
			if(f==n+1){
				cout<<b<<" ";
				continue;
			}
			int pan=1;
			r-=x[f]-last;
			int ans=0,feat=0;
			while(r>=0){
				if(feat>=2) break;
				if(ans==n) break;
				if(a[f]<=b){
					feat=0;
					ans++;
					b+=a[f];
					vis[f]=0;
					if(pan){
						last=x[f];
						while(vis[f+1]==0&&f!=n) f++;
						f++;
						if(f==n+1) break;
						r-=x[f]-last;
					}
					else{
						last=x[f];
						while(vis[f-1]==0&&f!=1) f--;
						f--;
						if(f==0) break;
						r-=last-x[f];
					}
				}
				else{
					feat++;
					if(pan){
						pan=0;
						last=x[f];
						while(vis[f-1]==0&&f!=1) f--;
						f--;
						if(f==0) break;
						r-=last-x[f];
					}
					else{
						pan=1;
						last=x[f];
						while(vis[f+1]==0&&f!=n) f++;
						f++;
						if(f==n+1) break;
						r-=x[f]-last;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
