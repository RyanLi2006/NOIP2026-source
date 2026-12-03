#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int N=5010;
int n,p,ans,pw[N*N];
map<vector<int>,bool>vis;
void A(int &x,int y){
	x+=y;
	if(x>=mod) x-=mod;
}
void dfs(vector<int>X){
	if(vis[X]) return;
	vis[X]=true;
	int S=0;
	for(int i=1;i<=n;i++) S+=X[i];
	A(ans,pw[S]);
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				vector<int>b=X;
				for(int i=l;i<=r;i++) b[i]=x;
				dfs(b);
			}
		}
	}
}
void solve(){
	cin>>n>>p;ans=0;vis.clear();
	vector<int>a(n+1);
	for(int i=1;i<=n;i++) cin>>a[i];
	pw[0]=1;
	for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
	dfs(a);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int cid,T;cin>>cid>>T;
	while(T--) solve();
	return 0;
}

