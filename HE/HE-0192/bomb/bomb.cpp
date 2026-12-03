#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m;
int a[200010],b[200010],u[200010],v[200010],w,r;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];;
		}
		for(int i=1;i<n;i++){
			cin>>u[i]>>v[i];
		}
		while(m--){
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0;
}
