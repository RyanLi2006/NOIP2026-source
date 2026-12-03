#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],b,y,r,vis[N],ans;
void solve(){
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=1;i<=n;++i) cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			for(int i=1;i<=n;++i) vis[i]=0;
			ans=b;
			int fl=1,ps=y,py=r,ct=0;
			if(ps>x[n]) cout<<ans<<' ';
			else if(ps<x[1]&&ans<a[1]) cout<<ans<<' ';
			else{
				int px=lower_bound(x+1,x+1+n,ps)-x;
				py-=(x[px]-ps);
				ps=x[px];
				while(py>=0){
					if(ans>=a[px]&&!vis[px]){
						ans+=a[px];
						vis[px]=1;
					}else if(ans<a[px]){
						fl*=(-1),ct++;
						if(ct==3) break;
					}
					if(px+fl>n||px+fl<1) break;
					px+=fl;
					py-=abs(x[px]-ps);
					ps=x[px];
				}
				cout<<ans<<' ';
			}
		}
		cout<<'\n';
	}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	solve();
	return 0;
}
