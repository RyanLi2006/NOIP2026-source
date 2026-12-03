#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAX=0x3f3f3f3f3f3f3f3f;
int a[15],b[15],dis[15][15],w,r,ans,n,c[15],dp[15][15],d[15],cnt,cnt2,bb[15];
bool is[15],vis[15];
vector<int>v[15];
void dfs(int xx){
	if(xx==n){
		for(int i=1;i<=n;i++)for(int j=0;j<=r;j++)dp[i][j]=0x3f3f3f3f3f;
		dp[1][0]=0;
		int sum=0,ma=0;
		bool flag2=0;
		for(int i=1;i<=n;i++)is[i]=0;
		for(int i=2;i<=n;i++){
			for(int j=0;j<r;j++){
				for(int k=1;k<i;k++){
					dp[i][j+1]=min(dp[i][j+1],dp[i-1][j]+dis[c[i]][c[k]]+1);
				}
			}
			for(int j=0;j<=r;j++){
				dp[i][j]=min(dp[i][j],dp[i-1][j]+dis[c[i]][c[i-1]]);
			}
			bool flag=0;
			for(int j=0;j<=r;j++){
				if(dp[i][j]<=w)flag=1;
			}
			if(flag==0){
				ma=i-1;
				flag2=1;
				break;
			}
			is[c[i]]=1;
			bb[c[i]]=0;
		}
		if(!flag2){
			ans=0;
		}
		for(int i=ma+1;i<=n;i++){
			cnt=cnt2=0;
			for(auto son:v[c[i]]){
				if(is[son]){
					cnt++;
					d[cnt]=bb[son];
				}else{
					cnt2++;
				}
			}
			if(cnt2>1)return;
			sort(d+1,d+cnt+1);
			bb[c[i]]=min(b[c[i]],a[c[i]]+d[cnt]+d[cnt-1]);
			sum=max(sum,bb[c[i]]);
		}
		ans=min(ans,sum);
		return;
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			c[xx+1]=i;
			vis[i]=1;
			dfs(xx+1);
			vis[i]=0;
		}
	}
	return;
}
void solve(){
	memset(dis,0x3f,sizeof dis);
	int q,a1,a2;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		cin>>b[i];
		dis[i][i]=0;
	}
	for(int i=1;i<n;i++){
		cin>>a1>>a2;
		v[a1].push_back(a2);
		v[a2].push_back(a1);
		dis[a1][a2]=1;
		dis[a2][a1]=1;
	}
	for(int k=1;k<=n;k++){
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				dis[i][j]=max(dis[i][k]+dis[k][j],dis[i][j]);
			}
		}
	}
	while(q--){
		cin>>w>>r;
		r=min(r,n);
		ans=MAX;
		dfs(0);
		cout<<ans<<" ";
	}
	cout<<"\n";
	for(int i=1;i<=n;i++)v[i].clear();
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}