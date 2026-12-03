/*
SN-0222
贺思杰
西安高新第三初级中学 
*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int dp[5005];
int a[5005],b[5005],pw[5005]={1};
map<int,int>mp;
int vis[20];
int ans=0,n,p;
void dfs(int x){
//	cout<<x<<endl;
	if(x==n+1){
		int sm=0,aa=0,bb=0;
		for(int i=1;i<=n;i++){
			aa=(aa*23ll+a[i])%1000000009ll;
			bb=(bb*31l+a[i])%998244353ll;
			sm+=a[i];
		}	
		aa=aa*998244353ll+bb;
	
		if(!mp[aa]){
			mp[aa]=1;
//			for(int i=1;i<=n;i++){
//			cout<<a[i]<<' ';
//		}cout<<endl;
			ans=(ans+pw[sm])%mod;
		}
//		for(int i=1;i<=)
		return ;
	}
	int pre[7];
	for(int i=1;i<=n;i++){
		if(!vis[i]){
			vis[i]=1;
			dfs(x+1);
			for(int j=1;j<=i;j++){
				for(int k=i;k<=n;k++){
					for(int s=j;s<=k;s++){
						pre[s]=a[s];
						a[s]=i;
					}
					dfs(x+1);
					for(int s=j;s<=k;s++){
						a[s]=pre[s];
					}
				}
			}
			vis[i]=0;
		}
	}
}
void solve(){
	//cout<<"rfgfrgfgbt";
	cin>>n>>p;
	ans=0;
	memset(dp,0,sizeof(dp));
	memset(vis,0,sizeof(vis));
	for(int i=1;i<=n*n;i++)pw[i]=(pw[i-1]*p)%mod;
	for(int i=1;i<=n;i++)cin>>a[i];
		mp.clear();
		dfs(1);
		cout<<ans<<endl;	
//	dp[0][0]=1;
////	dp[1][a[1]]=1;
//	for(int i=1;i<=n;i++){
//		for(int j=0;j<=i*i;j++){
//			int flag=0;
//			if(j>=a[i]&&(a[i]!=1))dp[i][j]+=dp[i-1][j-a[i]];
////			cout<<dp[1][0]<<endl;
//			for(int k=0;k<i;k++){
//				for(int s=max(1ll,k);s<=i;s++){	
//					if(j>=(i-k)*s){
//						cout<<i<<" "<<j<<' '<<k<<" "<<s<<" "<<j-(i-k)*s<<" "<<dp[1][0]<<endl;	
//						dp[i][j]+=dp[k][j-(i-k)*s];
//					}
//				}
//			}
//		}
//		for(int j=0;j<=i*i;j++){
//			cout<<dp[i][j]<<" ";
//		}
//		cout<<endl;
//	}
//	int ans=0,ji=1;
//	cout<<ans<<"_______"<<endl;
//	for(int i=0;i<=n*n;i++){
//		cout<<dp[n][i]<<" ";
//		ans=(ans+(dp[n][i]*ji)%mod)%mod;
//		ji=(ji*p)%mod;
//	}
//	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
}
