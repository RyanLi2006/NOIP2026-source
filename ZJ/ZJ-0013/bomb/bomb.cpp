#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int n,Q,a[20],b[20],led[20][20],f[20][20],x[20],vis[20],ans;
void dfs(int pos,int op,int now,int w,int r,int sum){
	if(pos==n+1){
		ans=min(ans,sum);
		return;
	}
	if(pos==1){
		for(int i=1;i<=n;i++){
			vis[i]=1;x[i]=0;
			dfs(pos+1,op,i,w,r,sum);
			vis[i]=0;
		}
		return;
	}
	for(int i=1;i<=n;i++){
		if(vis[i]) continue;
		int cnt=0,ooo=0;
		vector<int> vec;
		for(int j=1;j<=n;j++){
			if(led[i][j]&&vis[j]){
				cnt=1;
				vec.push_back(x[j]);
			}
			if(led[i][j]&&!vis[j]) ooo++;
		}
		vis[i]=1;x[i]=0;
		if(op==0&&cnt&&w-f[now][i]>=0) dfs(pos+1,op,i,w-f[now][i],r,sum);
		if(op==0&&cnt&&w-1>=0&&r-1>=0) dfs(pos+1,op,i,w-1,r-1,sum);
		if(ooo<=1){
			sort(vec.begin(),vec.end());
			reverse(vec.begin(),vec.end());
			if(vec.size()==0) x[i]=min(a[i],b[i]);
			else if(vec.size()==1) x[i]=min(a[i]+vec[0],b[i]);
			else x[i]=min(a[i]+vec[0]+vec[1],b[i]);
			dfs(pos+1,1,i,w,r,max(sum,x[i]));
		}
		vis[i]=0;
	}
}
int solve(int w,int r){
	ans=1e18;
	dfs(1,0,0,w,r,0);
	return ans;
}
void Solve(){
	cin>>n>>Q;
	for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
	memset(led,0,sizeof led);
	for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) f[i][j]=1e9;
	for(int i=1;i<=n;i++) f[i][i]=0;
	for(int i=1,u,v;i<n;i++){
		cin>>u>>v;
		led[u][v]=led[v][u]=1;
		f[u][v]=f[v][u]=1;
	}
	for(int k=1;k<=n;k++){
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				f[i][j]=min(f[i][j],f[i][k]+f[k][j]);
			}
		}
	}
	while(Q--){
		int w,r;
		cin>>w>>r;
		cout<<solve(w,r)<<' ';
	}
	cout<<endl;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) Solve();
	return 0;
}
