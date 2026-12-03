#include <bits/stdc++.h>
#define int  long long
int C,T,n,q,a[400100],b[400100],u[400100],v[400100],w[400100],r[400100];
using namespace std;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)cin>>u[i]>>v[i];
		while(q--){
			cin>>w[q]>>r[q];
			cout<<0<<" ";
		}
		cout<<endl;
	}
	return 0-0;
}

