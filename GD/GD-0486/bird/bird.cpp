#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int n,p,a[6],vis[1000000],pw[100],ans;
void dfs(int s){
	vis[s]=1;
	int b[6],c[6];
	for(int i=n-1;i>=0;i--)b[i]=s%(n+1),s/=(n+1);
	int cc=0;
	for(int i=0;i<n;i++)cc+=b[i];
	(ans+=pw[cc])%=mod;
	for(int i=0;i<n;i++)for(int j=0;j<n;j++)for(int k=i+1;k<=j+1;k++){
		for(int _=i;_<=j;_++)c[_]=b[_],b[_]=k;
		int sum=0;
		for(int i=0;i<n;i++)sum=sum*(n+1)+b[i];
		if(!vis[sum])dfs(sum);
		for(int _=i;_<=j;_++)b[_]=c[_];
	}
}
void solve(){
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<100;i++)pw[i]=1ll*pw[i-1]*p%mod;
	for(int i=0;i<n;i++)cin>>a[i];
	int sum=0;
	for(int i=0;i<n;i++)sum=sum*(n+1)+a[i];
	ans=0;dfs(sum);
	cout<<ans<<'\n';
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	int _,T;cin>>_>>T;
	while(T--)solve();
}
