#include<bits/stdc++.h>
using namespace std;
const int N=10,MOD=1e9+7;
int T,C,a[N],n,p,ans,tmp[N];
bool mp[1000001];
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%MOD;
		x=x*x%MOD;
		y>>=1;
	}
	return res;
}
void dfs(int b[N]){
	int sum=0;
	for(int i=1;i<=n;i++)sum=sum*7,sum+=b[i];
	if(mp[sum])return;
	mp[sum]=1;
	int num=0;
	for(int i=1;i<=n;i++)num+=b[i];
	ans=(ans+qpow(p,num))%MOD;
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++)
			for(int r=i;r<=n;r++){
				for(int j=1;j<=n;j++)tmp[j]=b[j];
				for(int j=l;j<=r;j++)tmp[j]=i;
				dfs(tmp);
			}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0),cout.tie(0),ios::sync_with_stdio(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(C<=2){
			ans=0;
			memset(mp,0,sizeof mp);
			dfs(a);
			cout<<ans<<'\n';
		}
	}
}