#include <bits/stdc++.h>
#define maxn 200005
using namespace std;
int c,t,n,m,a[maxn],b[maxn];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		int x,y;int ans=1e9;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i],ans=min(ans,a[i]);
		for(int i=1;i<=n-1;i++) cin>>x>>y;
		for(int i=1;i<=m;i++){
			cin>>x>>y;
			if(x+1>=n) cout<<"0 ";
			else cout<<ans<<" ";
		}
		cout<<"\n";
	}
	cout.flush();
}

