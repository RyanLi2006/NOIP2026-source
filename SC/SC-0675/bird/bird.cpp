#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
const int M=1e9+7;
int a[N],b[N];
int c,t,n,p,ans,vis[N],vis1[N];
int fd(int x){
	if(b[x]==x) return 0;
	if(vis[x]) return 1;
	vis[x]=1;
	return fd(b[x]);
}
void dfs(int x){
	if(x==n+1){
		int sum=0;
		for(int i=1;i<=n;i++) vis1[i]=0;
		for(int i=1;i<=n;i++){
			vis1[b[i]]=1;
			for(int j=1;j<=n;j++) vis[j]=0;
			if(fd(i) || (b[i]==0 && vis1[i]!=0)){
				return ;
			}
		}
//		for(int i=1;i<=n;i++) cout<<b[i]<<' ';
//		cout<<'\n';
		for(int i=1;i<=n;i++){
			sum+=b[i];
		}
		int res=1;
		for(int i=1;i<=sum;i++){
			(res*=p)%=M;
		}
		ans+=res;
		return ;
	}
	for(int i=(a[x]!=0);i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
}
void solve(){
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("brid.in","r",stdin);
	freopen("brid.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
}