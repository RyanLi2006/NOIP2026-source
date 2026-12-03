#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
const int N=15,M=1e7+5,mod=1e9+7;
int a[N],n,c[M];
bool vis[M];
void dfs(int x){
	if(vis[x])return;
	vis[x]=true;
//	cout<<x<<endl;
	int a[N];
	int sum=0;
	for(int i=1;i<=n;i++)a[i]=x%(n+1),x/=n+1,sum+=a[i];
	c[sum]++;
	for(int i=1;i<=n;i++)for(int j=i;j<=n;j++)for(int k=i;k<=j;k++){
		int b[N];
		for(int l=1;l<=n;l++)b[l]=a[l];
		for(int l=i;l<=j;l++)b[l]=k;
		int o=0;
		for(int l=n;l>=1;l--)o=o*(n+1)+b[l];
		dfs(o);
	}
}
int power(int x,int y){
	int ans=1;
	while(y){
		if(y&1)ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0);cout.tie(0);
	ios::sync_with_stdio(false);
	int T,p;
	cin>>T>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		int o=0;
		for(int i=n;i>=1;i--)o=o*(n+1)+a[i];
		dfs(o);
		int ans=0;
		for(int i=0;i<=n*n;i++)ans=(ans+power(p,i)*c[i])%mod,c[i]=0;
		cout<<ans<<endl;
	}
}
