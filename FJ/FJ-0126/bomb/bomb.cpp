#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q,ans,w,r;
struct lmx{
	int a,b;
	bool operator<(lmx x){
		return b>x.b;
	}
}s[200002];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		ans=2000000000;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>s[i].a>>s[i].b,ans=min(ans,s[i].b);
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
		}
		while(q--){
			cin>>w>>r;
			if(w>=n)cout<<"0 ";
			else cout<<ans<<" ";
		}
		cout<<endl;
	}
	return 0;
}
