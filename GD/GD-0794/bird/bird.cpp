#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1000000007;
int c,t,a[5010],col[5010],n,p,ans;
int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1; 
	}
	return ans;
}
void dfs(int x){
	if(x==n){
		int tot=0;
		for(int i=1;i<=n;i++){tot+=col[i];
			for(int j=i+1;j<=n;j++){
				if(col[i]>=j&&j>=col[j]&&(col[i]!=a[i]&&col[j]!=a[j])){
					return;
				}
			}
		}
		for(int i=1;i<=n;i++)cout<<col[i]<<" ";
		cout<<"\n";
		ans+=qpow(p,tot);
		ans%=mod;
		return;
	}
	for(int i=1;i<=n;i++){
		col[x+1]=i;
		dfs(x+1);
	}
	if(a[x+1]==0){
		col[x+1]=a[x+1];
		dfs(x+1);
	}
	
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n<=6){
			dfs(0);
		}
		ans=(ans%mod+mod)%mod;
		cout<<ans<<"\n";
	}
	return 0;
}//0 3 1 2 0 2 2 1 2 3 1 2 1 0
