#include<bits/stdc++.h>
#define int long long
const int maxn=5e3+5,mod=1e9+7;
using namespace std;
int n,p,a[maxn],b[maxn],vis[maxn],num[maxn];
void dfs(int x){
	if(x==n+1){
		for(int i=0;i<=n;i++){
			vis[i]=0;
		}
		for(int i=1;i<=n;i++){
			if(a[i]!=b[i]){
				if(b[i]<=i) for(int j=b[i];j<=i;j++) vis[j]=1;
				else for(int j=i;j<=b[i];j++) vis[j]=1;
			}
		}
		for(int o=1;o<=n;o++){
			for(int i=1;i<=n;i++){
				if(vis[i]){
					if(b[i]<=i) for(int j=b[i];j<=i;j++) vis[j]=1;
					else for(int j=i;j<=b[i];j++) vis[j]=1;
				}
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(b[i]>=j&&!vis[j]&&vis[i]) return;
				if(b[j]<=i&&!vis[i]&&vis[j]) return;
				if(b[i]>=j&&b[j]<=i&&vis[i]&&vis[j]) return;
			}
		}
		int cnt=0;
		for(int i=1;i<=n;i++) cnt+=b[i];
		num[cnt]++;
		return;
	}
	for(int i=0;i<=n;i++){
		if(i==0&&a[x]!=0) continue;
		b[x]=i;
		dfs(x+1);
	}
}
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res*=x,res%=mod;
		y>>=1,x*=x,x%=mod;
	}
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(C<=2){
			memset(num,0,sizeof(num));
			dfs(1);
			int ans=0;
			for(int i=0;i<=n*n;i++){
				ans+=num[i]*qpow(p,i)%mod;
				ans%=mod;
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
