#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
long long pw[25000005];
int a[5005];
int vis[1000005];
long long ans=0;
int n,p;
long long get(int bt){
	int s=0;
	while(bt>0){
		s+=bt%(n+1);
		bt/=(n+1);
	}
	return pw[s];
}
void add(int &bt,int x,int d){
	int res=1;
	while(--x)res=res*(n+1);
	bt=bt/res/(n+1)*(n+1)*res+bt%res+d*res;
}
void print(int bt){
	for(int i=1;i<=n;i++){
		cout<<bt%(n+1)<<" ";
		bt/=(n+1);
	}
}
void dfs(int bt){
	ans=(ans+get(bt))%mod;
	int nt=bt;
	vis[bt]=1;
	for(int l=1;l<=n;l++){
		bt=nt;
		for(int r=l;r<=n;r++){
			add(bt,r,l);
			if(!vis[bt])dfs(bt);
		}
	}
	for(int r=1;r<=n;r++){
		bt=nt;
		for(int l=r;l>0;l--){
			add(bt,l,r);
			if(!vis[bt])dfs(bt);
		}
	}
}
long long dp[5005][5005],sum[5005],spw[25000005];
int c,t;
void work(){
	cin>>n>>p;
	pw[0]=1;
	int s=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		s+=a[i];
	}
	spw[0]=0;
	for(int i=1;i<=n*n;i++){
		pw[i]=pw[i-1]*p%mod;
		spw[i]=(spw[i-1]+pw[i])%mod;
	}
	if(c<=2){
		ans=0;
		int bt=0;
		for(int i=n;i>0;i--)bt=bt*(n+1)+a[i];
		dfs(bt);
		cout<<ans<<"\n";
		return;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)work();
	return 0;
}

