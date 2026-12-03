#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10;
int c,T,n,q,a[N],x[N],b,y,r,t,fl,v[N],vis[N],p;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			t=y;
			fl=1;
			p=0;
			int f=lower_bound(x+1,x+1+n,y)-x;
			if(f==1) p=1;
			while(1){
				if(f<0&&fl==-1) break;
				if(f>n&&fl==1) break;
				if(v[f]==1){
					f+=fl;
					continue;
				}
				if(fl==1) r-=(x[f]-t);
				else r-=(t-x[f]);
				if(r<0) break;
				if(b>=a[f]){
					b+=a[f];
					v[f]=1;
				}else{
					if(p==1) break;
					fl*=-1;
					int o=b*fl;
					if(vis[f]==o) break;
					else vis[f]=o;
				}
				t=x[f];
				f+=fl;
			}
			cout<<b<<" ";
			for(int i=1;i<=n;i++){
				v[i]=0;
				vis[i]=0;
			}
		}
		cout<<"\n";
	}
}
