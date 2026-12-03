#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int n,p,a[N],ans;
vector<int>cur; 
map<vector<int>,bool>vis;
int qp(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void dfs(){
	if(vis[cur]) return;
	vis[cur]=1;
	int s=0;
	for(int i=1;i<=n;i++) s=(s+cur[i])%mod;;
	ans=(ans+qp(p,s))%mod;
	vector<int>cr=cur;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				vector<int>curr=cur;
				for(int i=l;i<=r;i++){
					curr[i]=x;
				}
				if(!vis[curr]){
					cur=curr;
					dfs();
					cur=cr;
				}
			}
		} 
	} 
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int cas,T;
	cin>>cas>>T;
	while(T--){
		cin>>n>>p;
		cur.clear();
		cur.resize(n+1);
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			cur[i]=a[i];
		}
		dfs();
		cout<<ans<<'\n';
	}
	return 0;
}
