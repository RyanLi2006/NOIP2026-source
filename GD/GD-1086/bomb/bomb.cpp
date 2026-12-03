#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,sum,a[200005],b[200005],u[200005],v[200005],w[1000005],j[1000005];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			sum+=a[i];
		}
		for(int i=1;i<n;i++){
			cin>>u[i]>>v[i];
		}
		while(q--){
			cin>>w[1]>>j[1];
			cout<<sum<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
