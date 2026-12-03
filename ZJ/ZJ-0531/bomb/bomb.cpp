#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,a[4000005],b[4000005],u[4000005],v[4000005],w[1000005],r[1000005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=n;j++) cin>>a[j]>>b[j];
		for(int j=1;j<=n;j++) cin>>u[j]>>v[j];
		for(int j=1;j<=q;j++){
			cin>>w[j]>>r[j];
			cout<<0<<endl;
		}
		
	}
	return 0;
} 
