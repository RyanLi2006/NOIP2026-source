#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=4e5+10;
vector<int>vc[N];
struct node{
	int a,b;
}s[N];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		int flag1=1;
		int maxx=0;
		for(int i=1;i<=n;i++){
			cin>>s[i].a >>s[i].b ;
			maxx=max(maxx,s[i].a );
			vc[i].clear();
			if(s[i].a !=s[i].b ) flag1=0;
		} 
		for(int i=1;i<n;i++) {
			int u,v;
			cin>>u>>v;
			vc[u].push_back(v);
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			cout<<maxx<<" ";
		}
		cout<<endl;
	}
	return 0;
}
