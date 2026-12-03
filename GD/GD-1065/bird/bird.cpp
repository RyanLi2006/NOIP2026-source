#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define pii pair<ll,ll> 
const int N=5e5+10,MOD=1e9+7;
ll _,T,n,k,a[N],len,p[N],ans;
bool ok=0;
vector<pii>v;
bool vis[N];
void solve(ll l,ll r){
	if(!l)ok=0;
	for(ll i=l;i<=r;i++){
		if(!vis[i]){
			vis[i]=1;
			solve(min(p[i],i),max(p[i],i));
		}
	}
}
ll ksm(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%MOD;
		x=x*x%MOD;
		y>>=1;
	}
	return res;
}
ll func(){
	ll sum=0;
	for(int i=1;i<=n;i++){
		sum+=p[i];
	}
	return ksm(k,sum);
}
void dfs(ll x){
	if(x>n){
		ok=1;
		for(ll i=1;i<=n;i++){
			if(!vis[i]&&a[i]!=p[i]){
				vis[i]=1;
				solve(min(p[i],i),max(i,p[i]));
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(vis[i]&&vis[j]&&p[i]>=j&&p[j]<=i)ok=0;
			}
		}
		for(int i=1;i<=n;i++)vis[i]=0;
		if(ok==1){
			ans=(ans+func())%MOD;
		}
		return ;
	}
	for(int i=0;i<=n;i++){
		p[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>_>>T;
	while(T--){
		ans=0;
		scanf("%lld%lld",&n,&k);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		if(n<=16){
			dfs(1);
			printf("%lld\n",ans);
		}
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
