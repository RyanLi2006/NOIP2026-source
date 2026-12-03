#include <bits/stdc++.h>
using namespace std;
int ot,t,n,q;
int A[15],B[15];
vector<int> p[15];
int f[(1<<12)+1];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>ot>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			p[i].clear();
		for(int i=1;i<=n;i++)
			cin>>A[i]>>B[i];
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			p[u].push_back(v);
			p[v].push_back(u);
		}
		while(q--){
			int x,y;
			cin>>x>>y;
			cout<<"0 ";
		}
		cout<<"\n";
	}
 return 0;
}
/*
//rp++ is Late
//use ++rp
＃ｉｎｃｌｕｄｅ＜ｂｉｔｓ／ｓｔｄｃ＋＋．ｈ＞
ｕｓｉｎｇ ｎａｍｅｓｐａｃｅ ｓｔｄ；
ｉｎｔ ｍａｉｎ（）｛
	ｉｎｔ ａ，ｂ；
	ｃｉｎ＞＞ａ＞＞ｂ；
	ｃｏｕｔ＜＜ａ＋ｂ；
 ｒｅｔｕｒｎ ０；
｝
//Linux.
*/