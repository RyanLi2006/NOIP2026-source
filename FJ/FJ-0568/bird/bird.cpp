#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+50,mod=1e9+7;
int cnt[N],n,ans,dis[105];
void check(int mp){
	int a[10]={0},sum=0;
	for(int i=n;i>=1;i--)a[i]=mp%10,mp/=10,sum+=a[i];
	ans=(ans+dis[sum])%mod;
	return ;
}
void dfs(int mp){
	if(cnt[mp])return;cnt[mp]=1;
	check(mp);int a[10]={0};
	for(int i=n;i>=1;i--)a[i]=mp%10,mp/=10;
	mp=0;
	for(int i=1;i<=n;++i)
	    for(int j=i;j<=n;++j)
	        for(int k=i;k<=j;++k){
	        	int b[10]={0},mp=0;
	        	for(int p=1;p<=n;++p)b[p]=a[p];
	        	for(int p=i;p<=j;++p)b[p]=k;
	        	for(int p=1;p<=n;++p)mp=mp*10+b[p];
	        	dfs(mp);
			}
	return;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int p,mp=0,a[10];cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i],mp=mp*10+a[i];
		dis[0]=1;for(int i=1;i<=100;i++)dis[i]=dis[i-1]*p%mod;
		dfs(mp);cout<<ans<<'\n';ans=0;
	} 
	return 0;
} 
