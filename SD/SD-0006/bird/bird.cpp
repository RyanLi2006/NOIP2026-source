#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=(int)(1e9+7);
int n,mi[N*N],a[N],ans;
map<int,int> mp;
void dfs(){
	int sum=0,summ=0;
	for(int i=1;i<=n;i++)sum=sum*10+a[i],summ+=a[i];
	if(mp[sum])return;
	mp[sum]=1;
	(ans+=mi[summ])%=mod;
	for(int i=1;i<=n;i++)for(int j=i;j<=n;j++)for(int k=i;k<=j;k++){
		for(int ii=i;ii<=j;ii++)a[ii]=k;
		dfs();
		int tsum=sum;
		for(int ii=n;ii>=1;ii--)a[ii]=tsum%10,tsum/=10;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int tes,T;cin>>tes>>T;
	while(T--){
		int pp;scanf("%lld%lld",&n,&pp);
		mi[0]=1;
		for(int i=1;i<=n*n;i++)mi[i]=mi[i-1]*pp%mod;
		for(int i=1;i<=n;i++)scanf("%lld",a+i);
		mp.clear(),ans=0,dfs();
		printf("%lld\n",ans);
	}
}
