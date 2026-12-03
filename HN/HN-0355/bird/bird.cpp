#include<bits/stdc++.h>
using namespace std;
const int N=5010,mod=1e9+7;
int n,p,ans;
int a[N],b[N];
struct node{
	int l,r,x;
}ff[N];
bool vis[10][10][10];
long long P[N*N];
void dfs(int x){
	for(int i=1;i<=3;i++) b[i]=a[i];
	for(int i=1;i<x;i++){
		for(int j=ff[i].l;j<=ff[i].r;j++){
			b[j]=ff[i].x;
		}
	}
	if(!vis[b[1]][b[2]][b[3]]){
		vis[b[1]][b[2]][b[3]]=true;
		ans=(ans+P[b[1]+b[2]+b[3]])%mod;
	}
	if(x>n){
		return;
	}
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int k=l;k<=r;k++){
				ff[x].l=l;
				ff[x].r=r;
				ff[x].x=k;
				dfs(x+1);
			}
		}
	}
}
long long dp[N],f[N],PP[N],g[N],t[N];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	if(c==1){
		while(T--){
			memset(vis,false,sizeof(vis));
			memset(a,0,sizeof(a));
			cin>>n>>p;
			P[0]=1;
			for(int i=1;i<=10;i++){
				P[i]=1ll*P[i-1]*p%mod;
			}
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			ans=0;
			dfs(1);
			cout<<ans<<endl;
		}
	}
	else{
		while(T--){
			int n,p;
			cin>>n>>p;
			//cout<<n<<' '<<p<<endl;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			P[0]=1;
			for(int i=1;i<=n*n;i++){
				P[i]=P[i-1]*p%mod;
			}
			for(int i=1;i<=n;i++){
				PP[i]=(PP[i-1]+P[i])%mod;
			}
			f[0]=1;
			for(int i=1;i<=n;i++){
				if(i>1)f[i]=f[i-1]*PP[i-1]%mod;
				t[0]=1;
				//cout<<"i  = "<<i<<endl;
				for(int j=1;j<=i;j++){
					t[j]=0;
					for(int k=j-1;k>=0;k--){
						t[j]=(t[j]+1ll*P[i]*t[k]%mod*f[j-k-1]%mod*P[(j-k-1)*k]%mod)%mod;
					}
				//	cout<<t[j]<<endl;
				}
				f[i]=(f[i]+t[i])%mod;
			//	cout<<i<<' '<<f[i]<<endl;
			}
			
			for(int i=1;i<=n;i++){
				dp[i]=0;
				for(int j=1;j<=i;j++){
					long long t=1;
					if(j-2>0) t=g[j-2];
					dp[i]=(dp[i]+t*f[i-j+1]%mod*P[(i-j+1)*(j-1)])%mod;
				}
				//cout<<dp[i]<<endl;
				g[i]=(g[i-1]+dp[i])%mod;
			}
			cout<<g[n]<<endl;
		}
	}
	return 0;
}