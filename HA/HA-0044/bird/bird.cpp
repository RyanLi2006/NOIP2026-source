#include<bits/stdc++.h>
#define int long long
#define Pair pair<int,int>
#define l first
#define r second
using namespace std;
const int N=5010,mod=1e9+7,base=131;
int a[N];
int b[N];
int col[N];
int n,p;
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res*=a;
			res%=mod;
		}
		b>>=1;
		a*=a;
		a%=mod;
	}
	return res;
}
int Has(){
	int res=0;
	for(int i=1;i<=n;i++){
		res=res*base+b[i];
		res%=mod;
	}
	return res;
}
map<int,int> vis;
int L[N],R[N];
int ans=0;
void dfs2(int now){
	if(now==n+1){
		int res=0;
		for(int i=1;i<=n;i++) res+=b[i];
		int g=Has();
		if(vis[g]) return ;
		vis[g]=1;
		//for(int i=1;i<=n;i++) cout<<b[i]<<" ";cout<<"\n";
		//cout<<"-->"<<res<<"\n";
		ans+=ksm(p,res);
		ans%=mod;
		return ;
	}
	if(L[now]==0){
		b[now]=a[now];
		dfs2(now+1);
	}
	else{
		for(int i=L[now];i<=R[now];i++){
			b[now]=i;
			dfs2(now+1);
		}
	}
}
void dfs(int now){
	if(now==n+1){
		for(int l=1;l<=n;l++){
			if(!col[l]){
				L[l]=R[l]=0;
				continue;
			}
			int r=l;
			while(r<=n&&col[r]) r++;r--;
			for(int k=l;k<=r;k++){
				L[k]=l;
				R[k]=r;
			}
			l=r;
		}
		dfs2(1);
		return ;
	}
	col[now]=1;
	dfs(now+1);
	col[now]=0;
	dfs(now+1);
}
void solve(){
	vis.clear();
	cin>>n>>p;
	for(int i=0;i<=n+1;i++){
		L[i]=R[i]=col[i]=b[i]=0;
	}
	ans=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1);
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--) solve();
	return 0;
}
