#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,a[N],x[N];
bool vis[N],ob[N];
int d;
bool chk(int it){
	return it>=1&&it<=n;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;++i) cin>>a[i];
	for(int i=1;i<=n;++i) cin>>x[i];
	x[0]=x[1];
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int it=upper_bound(x+1,x+1+n,y)-x;
		--it;
		r+=y-x[it];
		for(int i=0;i<=n+1;++i) vis[i]=0;
		for(int i=0;i<=n+1;++i) ob[i]=0;
		d=1;
		while(1){
			int it2=it;
			if(d){
				++it2;
				while(chk(it2)&&vis[it2]==1) ++it2;
			}else{
				--it2;
				while(chk(it2)&&vis[it2]==1) --it2;
			}
			if(!chk(it2)) break;
			if(abs(x[it2]-x[it])>r) break;
			r-=abs(x[it2]-x[it]);
			if(b>=a[it2]){
				b+=a[it2];
				vis[it2]=1;
			}else{
				if(ob[it2]) break;
				ob[it2]=1;
				d^=1;
			}
			it=it2;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
	return;
}
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
} 

