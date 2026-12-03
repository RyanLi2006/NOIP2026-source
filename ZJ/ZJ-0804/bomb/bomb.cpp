#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=2e5+10;
int c,t,n,q,a[N],b[N],u,v,w,r,dp[20][40][20][20],siz[20],dep[20];
vector<int>edg[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)edg[i].clear();
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		for(int i=1;i<n;i++){
			cin>>u>>v;
			edg[u].push_back(v);
			edg[v].push_back(u);
		}
		int sum=0;
		for(int i=1;i<=n;i++)sum+=a[i];
		while(q--){
			cin>>w>>r;
			cout<<sum<<endl;
		}
	}
	return 0;
}
