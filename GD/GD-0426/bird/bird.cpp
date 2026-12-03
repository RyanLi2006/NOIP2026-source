#include<bits/stdc++.h>
#define int long long
#define arr array<int,7>
using namespace std;
const int p=1e9+7;
int c,t,n,m,ans,pw[1005];
arr a;
map<arr,bool> mp;
void dfs(arr a){
	if(mp[a])return;
	mp[a]=1;
	int s=0;
	for(int i=1;i<=n;i++)s+=a[i];
	ans=(ans+pw[s])%p;
	for(int i=1;i<=n;i++)for(int l=i;l>=1;l--)for(int r=i;r<=n;r++){
		arr b=a;
		for(int j=l;j<=r;j++)b[j]=i;
		dfs(b);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t,pw[0]=1;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*m%p;
		ans=0,dfs(a),mp.clear();
		cout<<ans<<'\n';
	}
}
