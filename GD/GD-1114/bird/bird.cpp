#include<iostream>
#include<algorithm>
using namespace std;
const int N=5005,mod=1e9+7;
int C,T,n,m,p,ans,a[N],b[N],c[N],POW[N*N]={1};
pair<int,int> sw[N];
bool check(){
	for(int i=0;i<=n;i++)c[i]=a[i],sw[i].second=0,sw[i].first=n+1;
	for(int i=1;i<=n;i++){
		sw[b[i]].first=min(sw[b[i]].first,i);
		sw[b[i]].second=max(sw[b[i]].second,i);
	}
	sort(sw+1,sw+n+1);
	for(int i=1;i<=n;i++)
		for(int j=sw[i].first;j<=sw[i].second;j++)c[j]=i;
	for(int i=1;i<=n;i++)if(c[i]!=b[i])return false;
	return true;
}
void dfs(int x,int sum){
	if(x>n){
		if(check())ans=(ans+POW[sum])%mod;
		return ;
	}
	for(int i=0;i<=n;i++){
		b[x]=i;
		dfs(x+1,sum+i);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n*n;i++)POW[i]=POW[i-1]*1ll*p%mod;
		dfs(1,0);
		cout<<ans<<"\n";
	}
	return 0;
}
