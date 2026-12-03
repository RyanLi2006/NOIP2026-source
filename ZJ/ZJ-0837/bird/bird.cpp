#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p,a[5005],f[10],ans,k[40];
const int mod=1e9+7;
void dfs(int x){
	if(x==n){
		bool B=1;
		for(int i=1;i<=n;i++){
			if(f[i]==0&&a[i]!=0){
				B=0;
				break;
			}
			bool C=0;
			int u=i-1;
			for(;u>=0;u--){
				if(f[u]==i&&a[u]!=i)break;
			}
			if(u>=1&&f[i]!=i)B=0;
			for(int j=u;j>0;j--){
				if(C&&f[j]==i&&a[j]!=i){
					B=0;
					break;
				}
				else if(f[j]!=i)C=1;
			}
			C=0;
			u=i+1;
			for(;u<=n+1;u++){
				if(f[u]==i&&a[u]!=i)break;
			}
			if(u<=n&&f[i]!=i)B=0;
			for(int j=u;j<=n;j++){
				if(C&&f[j]==i&&a[j]!=i){
					B=0;
					break;
				}
				else if(f[j]!=i)C=1;
			}
		}
		if(B){
			long long sum=0;
			for(int i=1;i<=n;i++){
				sum+=f[i];
			}
			ans=(ans+k[sum])%mod;
		}
		return ;
	}
	for(int i=0;i<=n;i++){
		f[x+1]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		k[0]=1;
		for(int i=1;i<=n*n;i++){
			k[i]=k[i-1]*p%mod;
		}
		dfs(0);
		cout<<ans<<"\n";
	}
	return 0;
}

