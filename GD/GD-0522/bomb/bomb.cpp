#include<bits/stdc++.h>
using namespace std;
const int N=2e5+3;
int n,q;
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		cin>>n>>q;int sum=0;
		for(int i=1,a,b;i<=n;i++)cin>>a>>b,sum+=b;
		for(int i=1,u,v;i<n;i++)cin>>u>>v;
		for(int i=1,w,r;i<=q;i++){
			cin>>w>>r;
			if(w==0)cout<<sum<<" ";
			else cout<<0<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
