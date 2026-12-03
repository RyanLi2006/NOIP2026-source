#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int rp,T,ans;
int n,p;
int a[5010];
bool vis[10000010];
int ha(){
	int ans=0;
	for(int i=1;i<=n;i++) ans=ans*10+a[i];
	return ans;
}
int qpow(int x,int y){
	int ans=1;
	while(y){
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return ans;
}
void dfs(int x){
	if(vis[ha()]==0){
		vis[ha()]=1;
		int sum=0;
		for(int i=1;i<=n;i++) sum+=a[i];
		ans=ans+qpow(p,sum);
		ans%=mod;
	}
	if(x==50000) return ;
	int b[100];
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			for(int r=i;r<=n;r++){
				for(int j=l;j<=r;j++){
					b[j]=a[j];
					a[j]=i;
				}
				if(vis[ha()]==0)
					dfs(x+1);
				for(int j=l;j<=r;j++){
					a[j]=b[j];
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>rp>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		memset(vis,0,sizeof(vis));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(0);
		cout<<ans<<endl;
	}
	rp++;
	return 0;
}
