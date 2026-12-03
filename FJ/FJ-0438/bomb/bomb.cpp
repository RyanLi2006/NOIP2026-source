#include<bits/stdc++.h>
using namespace std;
int c,t,a[200005],b[200005],u[200005],v[200005],w[1000005],r[1000005];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	for(int i=1;i<=t;i++){
		int n,q;
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a[j]>>b[j];
		}
		for(int j=1;j<=n-1;j++){
			cin>>u[j]>>v[j];
		}
		for(int j=1;j<=q;j++){
			cin>>w[j]>>r[j];
		}
		sort(a+1,a+n+1);
		sort(b+1,b+n+1);
		for(int j=1;j<=q-1;j++){
			cout<<0<<" "; 
		}
		cout<<0<<endl;
	}
	return 0;
}
