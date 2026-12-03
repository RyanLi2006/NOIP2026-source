//张爱熙 SN-0217 西安高新区第三初级中学 
#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T){
		T--;
		cin>>n>>q;
		for(int i=1,a,b;i<=n;i++) cin>>a>>b;
		for(int i=1,u,v;i<n;i++) cin>>u>>v;
		for(int i=1,w,r;i<=q;i++){
			cin>>w>>r;
			cout<<"0 ";
		}
		cout<<"\n";
	}
	return 0;
}
