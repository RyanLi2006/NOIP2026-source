#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+5,mod=1e9+7;
int n,p,a[N],pw[N],b[N];
int lim,L[N],R[N],v[N];
int ans;bool vis[N];
map<vector<int>,bool>mp;
void dfs(int cnt,bool limm,int rr){
	if(rr<0) return ;
	if(cnt==lim+1){
		if(limm) return ;
		for(int i=1;i<=n;++i)b[i]=a[i];
		for(int i=1;i<=lim;++i){
			for(int j=L[i];j<=R[i];++j)b[j]=v[i];
		}
//		
		vector<int>p;
		for(int i=1;i<=n;++i)p.push_back(b[i]);
		if(mp.count(p))return ;
		mp[p]=1;
		int sum=0;
		for(int i=1;i<=n;++i)sum+=b[i];
		ans=(ans+pw[sum])%mod;return ;
	}
	if(limm){
		for(int l=rr;l>=1;--l){
			if(vis[l])return ;
			for(int j=l;j<=rr;++j)vis[j]=1;
			for(int x=l;x<=rr;++x){
				v[cnt]=x;L[cnt]=l,R[cnt]=rr;dfs(cnt+1,0,0);
			}
			for(int x=1;x<l;++x){
				v[cnt]=x;L[cnt]=l,R[cnt]=rr;dfs(cnt+1,1,l-1);
			}
			for(int j=l;j<=rr;++j)vis[j]=0;
		}return ;
	}
//	cout<<"In\n";
	for(int l=1;l<=n;++l){
		if(vis[l])continue;
		for(int r=l;r<=n;++r){
			if(vis[r])break;
			for(int j=l;j<=r;++j)vis[j]=1;
			for(int x=l;x<=r;++x){
				v[cnt]=x;L[cnt]=l,R[cnt]=r;
				dfs(cnt+1,0,0);
			}
			for(int x=1;x<l;++x){
				v[cnt]=x;L[cnt]=l,R[cnt]=r;dfs(cnt+1,1,l-1);
			}
			for(int j=l;j<=r;++j)vis[j]=0;
		}
	}
}
void solve(){
	cin>>n>>p;pw[0]=1;ans=0;mp.clear();
	for(int i=1;i<N;++i)pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;++i)cin>>a[i];
	for(int i=0;i<=n;++i){
		fill(vis+1,vis+n+1,0);
		lim=i;dfs(1,0,0);
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;while(T--)solve();
	return 0;
}