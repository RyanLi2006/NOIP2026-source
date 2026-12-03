#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=7,mod=1e9+7;
int n,p,cnt[N*N];
struct node{
	int a[N];
	friend bool operator < (node x,node y){
		for(int i=1;i<n;i++) if(x.a[i]!=y.a[i]) return x.a[i]<y.a[i];
		return x.a[n]<y.a[n];
	}
	friend bool operator > (node x,node y){
		for(int i=1;i<n;i++) if(x.a[i]!=y.a[i]) return x.a[i]>y.a[i];
		return x.a[n]>y.a[n];
	}
};
map<node,bool>mp;
void dfs(node now){
	if(mp[now]) return ;
	mp[now]=1;int sum=0;
	for(int i=1;i<=n;i++) sum+=now.a[i];
	cnt[sum]++;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			node ne=now;
			for(int j=l;j<i;j++) ne.a[j]=i;
			for(int r=i;r<=n;r++){
				ne.a[r]=i;
				dfs(ne);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,t;cin>>c>>t;
	while(t--){
		cin>>n>>p;node now;mp.clear();
		for(int i=1;i<=n;i++) cin>>now.a[i];
		dfs(now);
		int ans=0;
		for(int i=0,w=1;i<=n*n;i++) ans=(ans+cnt[i]*w)%mod,w=w*p%mod,cnt[i]=0;
		cout<<ans<<"\n";
	}
	return 0;
}

