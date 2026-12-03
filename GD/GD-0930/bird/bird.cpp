#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int mod=1e9+7;
const int N=5005;
ll ans=0,p;
int a[N],n;
ll qpw(ll di, ll zhi){
	if(di==1) return 1;
	ll res=1;
	di=di%mod;
	while(zhi){
		if(zhi&1) res=res*di%mod;
		di=di*di%mod,zhi>>=1;
	}
	return res;
}
void dfs(int i,ll sum,int nxt){
	if(i==n+1){
		cout<<endl;
		ans=(ans+qpw(p,sum))%mod;
		return ;
	}
	for(int j=nxt;j<=n;j++){
		cout<<j<<" ";
		dfs(i+1,sum+j,j);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T; scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%lld",&n,&p);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		dfs(1,0,1);
		printf("%lld\n",ans);
	}
	return 0;
}
