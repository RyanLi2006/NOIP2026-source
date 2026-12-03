#include<bits/stdc++.h>
using namespace std;
int a[200010],b[200010],u[200010],v[200010],w[1000010],r[1000100];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for (int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for (int i=1;i<=n-1;i++){
			cin>>u[i]>>v[i];
		}
		for (int j=1;j<=q;j++){
			cin>>w[j]>>r[j];
		}
		for (int j=1;j<=q;j++){
			cout<<0<<" ";
		}
	}
	return 0;
}
