#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		int a[10000],b[10000],v[10000],u[10000],w[10000],r[10000];
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<=n-1;i++) cin>>u[i]>>v[i];
		for(inti=1;i<=q;i++) cin>>w[i]>>r[i];
		int y;
		cout<<y%q;
	}
}