#include<bits/stdc++.h>
#define int long long 
using namespace std;

const int mod = 1000000007;

int c,t,n,p;
int a[5010];
int ans=0;

int qpow(int x,int y){
	int ret=1;
	while(y){
		if(y&1) ret=ret*x%mod;
		x=x*x%mod;y/=2;
	}
	return ret;
}

bool vis[5010];
int tim[5010][5010];
int check[5010];

void dfs(int k,int s){
	if(k==n+1){
		ans=ans+qpow(p,s);
		ans%=mod;
//		for(int i=1;i<=n;i++) cout<<check[i]<<" ";
//		cout<<endl;
		return ;
	}
	bool flag=0;
	for(int i=0;i<=n;i++){
		vis[i]=vis[i]^tim[k][i];
		if(vis[i]) flag=1;
	}
//	cout<<flag<<endl;
	for(int i=0;i<=n;i++){
		if(i==0&&a[k]!=0) continue;
		if(a[k]==0&&flag==1) continue;
		if((i==k)||(a[k]==i&&flag==0)){
//			cout<<i<<endl;
			check[k]=i;
			dfs(k+1,s+i);
			check[k]=0;
			continue;
		}
		if(vis[i]) continue;
		vis[i]=1;
		tim[i+1][i]=1;
		tim[i+1][k]=1;
		vis[k]=1;
		check[k]=i;
//		cout<<i<<endl;
		dfs(k+1,s+i);
		vis[i]=vis[k]=0;
		check[k]=0;
		tim[i+1][i]=tim[i+1][k]=0;
	}
	return ;
}

signed main( ){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			vis[i]=0;
			for(int j=1;j<=n;j++){
				tim[i][j]=0;
			}
		}
		ans=0;
		dfs(1,0);
		cout<<ans<<endl;
	}
	return 0;
}
/*
0 3
1 2
0
2 2 
1 2
3 1
2 1 0
*/
