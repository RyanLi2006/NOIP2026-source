#include<bits/stdc++.h>
using namespace std;
#define int long long
const int modd=1000000007;
int n,p,a[5005],pw[5005],sump[5005],dp[85][85][85][85],ans=0,c,t;
bool vis[1000005];
void dfs(int x){
	vis[x]=1;
	int sum=0;
	int z[9]={0};
	for(int i=1;i<=n;i++){
		z[i]=x%10;
		sum+=z[i];
//		cout<<z[i]<<' ';
		x/=10;
	}
//		cout<<'\n';
	ans+=pw[sum];
	ans%=modd;
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=j;k<=n;k++){
				int num=0;
				for(int l=n;l>=1;l--){
					if(l>=i&&l<=k) num=num*10+j;
					else num=num*10+z[l];
				}
				if(!vis[num]) dfs(num);
			}
		}
	}
}
void mian(){
	cin>>n>>p;
	int num=0;
	ans=0;
	pw[0]=1;
	for(int i=1;i<=1000000;i++) vis[i]=0;
	for(int i=1;i<=100;i++) pw[i]=pw[i-1]*p%modd;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=n;i>=1;i--) num=num*10+a[i];
	dfs(num);
	cout<<ans<<'\n';
}
signed main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--) mian();
	return 0;
} 
