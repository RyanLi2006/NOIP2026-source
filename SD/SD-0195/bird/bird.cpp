#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int vis[7][7][7][7][7][7];
int C,T,n,p,a[10],po[40],ans;
void dfs(int *a){
	if(vis[a[0]][a[1]][a[2]][a[3]][a[4]][a[5]]==1) return ;
	vis[a[0]][a[1]][a[2]][a[3]][a[4]][a[5]]=1;
	int sum=0;
	for(int i=0;i<n;i++) sum+=a[i];
	ans=(ans+po[sum])%mod;
	int c[10]={0};
	for(int j=0;j<n;j++) c[j]=a[j];
	for(int i=0;i<n;i++){
		for(int l=i;l>=0;l--)
			for(int r=i;r<n;r++){
				for(int j=l;j<=r;j++)
					a[j]=i;
				dfs(a);
				for(int j=0;j<n;j++)
					a[j]=c[j];
			}
	}
}
void solve(){
	cin>>n>>p;
	po[0]=1;
	for(int i=1;i<=n*n;i++)
		po[i]=po[i-1]*p%mod;
	for(int i=0;i<n;i++)
		cin>>a[i];
	ans=0;
	dfs(a);
	cout<<ans<<endl;
	memset(vis,0,sizeof vis);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--)
		solve();
	return 0;
} 
