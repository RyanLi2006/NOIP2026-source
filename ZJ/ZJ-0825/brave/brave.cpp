#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
int cid,n,q,x[maxn],v[maxn],nx,nv,sum[maxn];
void solve(){
	cin>>n>>q;int mx=0;
	for(int i=1;i<=n;i++) cin>>v[i],mx=max(mx,v[i]),sum[i]=sum[i-1]+v[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--){
		int tim,p=1,l,r,flag=0;
		cin>>nv>>nx>>tim;
		r=upper_bound(x+1,x+n+1,nx)-x;
		l=r-1;
		while(tim&&r-l<n+1){
			if(p==1){
				if(r==n+1) break;
				if(nv>=mx){
					int pos=upper_bound(x+1,x+n+1,nx+tim)-x;
					nv+=sum[pos]-sum[r-1];break;
				}
				int d=x[r]-nx,val=v[r];
				if(tim<d) break;
				tim-=d;nx=x[r];
				if(nv<val){
					if(flag) break;
					flag=1;p=0;
				} 
				else{
					nv+=val;
					flag=0;r++;
				}
			}
			else{
				if(l==0) break;
				if(nv>=mx){
					int pos=lower_bound(x+1,x+n+1,nx-tim)-x;
					nv+=sum[l]-sum[pos-1];break;
				}
				int d=nx-x[l],val=v[l];
				if(tim<d) break;
				tim-=d;nx=x[l];
				if(nv<val){
					if(flag) break;
					flag=1;p=1;
				}
				else{
					nv+=val;
					flag=0;l--;
				}
			}
		}
		cout<<nv<<' ';
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int t;cin>>cid>>t;
	while(t--) solve();
	return 0;
}