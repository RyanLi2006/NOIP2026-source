#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[20],b[20],ans,bas[405],m[10000005];
//unordered_map<long long,int>m;
const int mod=1e9+7;
void dfs(int u){
	int now=0;
	int sum=0;
	for(int i=1;i<=n;i++){
		now=now*(n+1)+b[i];
		sum+=b[i];
//			cout<<b[i]<<" ";
	}
	if(m[now]!=0&&m[now]<=u){
		return ;
	}
	if(m[now]==0)ans=(ans+bas[sum])%mod;
	m[now]=u;
	if(u==n+1){
		return ;
	}
	int ls[10];
	for(int i=1;i<=n;i++)ls[i]=b[i];
	for(int i=1;i<=n;i++){
//		dfs(u+1);
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				for(int l=1;l<=n;l++)b[l]=ls[l];
				for(int l=j;l<=k;l++){
					b[l]=i;
				}
				dfs(u+1);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i],b[i]=a[i];
		bas[0]=1;
		for(int i=1;i<=400;i++){
			bas[i]=1ll*bas[i-1]*p%mod;
		}
		ans=0;
		memset(m,0,sizeof m);
//		m.clear();
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
