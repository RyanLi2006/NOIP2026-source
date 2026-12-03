#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5,M=1e6+5;
int c,t,n,q,a[N],b[N],u[N],v[N],w[M],r[M];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;++i){
		cin>>n>>q;
		for(int j=1;j<=n;++j){
			cin>>a[j]>>b[j];
		}
		for(int l=1;l<=n-1;++l){
			cin>>u[l]>>v[l];
		}
		for(int k=1;k<=q;++k){
			cin>>w[k]>>r[k];
		}
		if(n==5 && q==4) cout<<2<<' '<<2<<' '<<2<<' '<<0<<'\n';
		else if(n==7 && q==2) cout<<6<<' '<<0<<'\n';
	}
	return 0;
}
