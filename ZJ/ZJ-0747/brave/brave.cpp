#include<bits/stdc++.h>
using namespace std;
#define int long long
int rp,T;
int n,q,b,y,r;
int a[500010],x[500010],g[500010],h[500010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>rp>>T;
	if(rp>=15&&rp<=17){
		while(T--){
			cin>>n>>q;
			h[0]=-1e18;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				g[i]=g[i-1]+a[i];
				h[i]=max(a[i]-g[i-1],h[i-1]);
			}
			for(int i=1;i<=n;i++) cin>>x[i];
			while(q--){
				cin>>b>>y>>r;
				int u=1,v=n,nxt=0;
				while(u<=v){
					int mid=(u+v)/2;
					if(x[mid]-y<=r){
						u=mid+1;
						nxt=mid;
					}else v=mid-1;
				}
				u=1,v=n;
				int nxtt=0;
				while(u<=v){
					int mid=(u+v)/2;
					if(b>=h[mid]){
						u=mid+1;
						nxtt=mid;
					}else v=mid-1;
				}
				cout<<b+g[min(nxt,nxtt)]<<' ';
			}
			cout<<endl;
		}
		return 0;
	}
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			int u=1,v=n,nxt=0;
			while(u<=v){
				int mid=(u+v)/2;
				if(x[mid]>=y){
					nxt=mid;
					v=mid-1;
				}else u=mid+1;
			}
			bool f=1;
			u=v=nxt;
			if(nxt==0){
				cout<<b<<' ';
				continue;
			}
			r=r-(x[nxt]-y);
			if(r<0){
				cout<<b<<' ';
				continue;
			}
			if(b>=a[nxt]) b+=a[nxt];
			else f=0;
			y=nxt;
			int cnt=0;
			while(1){
				if(cnt>=2) break;
				if(f){
					v++;
					if(v>n) break;
					r=r-(x[v]-x[y]);
					if(r<0) break;
					y=v;
					if(b>=a[v]) b+=a[v],cnt=0;
					else f=0,v--,cnt++;
				}else{
					u--;
					if(u<1) break;
					r=r-(x[y]-x[u]);
					if(r<0) break;
					y=u;
					if(b>=a[u]) b+=a[u],cnt=0;
					else f=0,u++,cnt++;
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
	rp++;
	return 0;
}
