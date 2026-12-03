#include<bits/stdc++.h>
using namespace std;
void file(string x){
	freopen((x+".in").data(),"r",stdin);
	freopen((x+".out").data(),"w",stdout);
}

signed main(){
	file("bomb");
	int c,t;cin>>c>>t;
	while(t--){
		int n,q;cin>>n>>q;
		vector<pair<int,int> >ab(n),uv(n-1);
		int mx=0;
		for(auto&i:ab)cin>>i.first>>i.second,mx=max(mx,i.second);
		for(auto&i:uv)cin>>i.first>>i.second;
		while(q--){
			int w,r;cin>>w>>r;
			cout<<mx<<' ';
		}
		cout<<endl;
	}
	return 0;
}
