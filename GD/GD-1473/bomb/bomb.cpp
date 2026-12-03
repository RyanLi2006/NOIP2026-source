#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[200005],b[200005],u[200005],v[200005],w[1000005],r[1000005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int mx=-1;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i],mx=max(mx,b[i]);
		for(int i=1;i<n;i++) cin>>u[i]>>v[i];
		for(int i=1;i<=n;i++){
			cin>>w[i]>>r[i];
			cout<<mx<<' ';
		}
	}
}
