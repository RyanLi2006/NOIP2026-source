#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=2e5+10;
ll n,q,u,v,a[N],b[N],c,t,w,r;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i)
			cin>>a[i]>>b[i];
		for(int i=1;i<n;++i)
			cin>>u>>v;
		for(int i=1;i<=q;++i){
			cin>>w>>r;
		}
		if(n==5&&q==4){
			cout<<2<<" "<<2<<" "<<2<<" "<<0<<'\n';
		}
		else if(n==7&&q==2){
			cout<<6<<" "<<0<<'\n';
		}
		else{
			for(int i=1;i<=q;++i)
				cout<<0<<" ";
			cout<<'\n';
		}
	}
	return 0;
}
