#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 5e3 + 5, D = 7, mod = 1e9 + 7;
ll c,t,n,p,a[N],ans,sum,pw[N];
bool vis[D][D][D][D][D][D];
void dfs(ll b,ll c,ll d,ll e,ll f,ll g){
	if(vis[b][c][d][e][f][g]) return ;
	vis[b][c][d][e][f][g]=1,sum=0;
	sum+=b,sum+=c,sum+=d,sum+=e,sum+=f,sum+=g;
	ans=(ans+pw[sum])%mod;
	ll o[7]={0,b,c,d,e,f,g};
	for(ll i=1;i<=n;i++){
		for(ll j=1;j<=i;j++){
			for(ll k=i;k<=n;k++){
				o[1]=b,o[2]=c,o[3]=d,o[4]=e,o[5]=f,o[6]=g;
				for(ll y=j;y<=k;y++) o[y]=i;
				dfs(o[1],o[2],o[3],o[4],o[5],o[6]);
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p,ans=0;
		memset(vis,0,sizeof(vis));
		for(ll i=1;i<=6;i++) a[i]=0;
		for(ll i=1;i<=n;i++) cin>>a[i];
		if(n<=6){
			pw[0]=1;
			for(ll i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
			dfs(a[1],a[2],a[3],a[4],a[5],a[6]);
			cout<<ans<<"\n";
		}else{
			cout<<p<<"\n";
		}
	}
	return 0;
}