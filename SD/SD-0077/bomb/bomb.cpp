#include<bits/stdc++.h>
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
#define mkp(a,b) make_pair(a,b)
#define pii pair<int,int>
using namespace std;
int C,T,n,q;
signed main(){
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		int ans=INF;
		for(int i=1;i<=n;i++){
			int x,y;cin>>x>>y;
			ans=min(ans,x+y);
		}
		for(int i=1;i<n;i++){
			int x,y;cin>>x>>y;
		}
		while(q--){
			int x,y;cin>>x>>y;
			cout<<ans<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
