#include<iostream>
using namespace std;
#define ll long long
const ll maxn=5e3+5;
const ll mod =1e9+7;
ll C,T;
ll n,pp,ans;
ll a[maxn],dp[maxn][maxn],b[maxn],c[maxn];
bool d[666669];
ll vis[maxn];
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(ll p){
	ll s=0,dd=0;
	for(ll i=1;i<=n;i++){
		c[i]=b[i];
		s+=b[i];
		dd=dd*10+b[i];
	}
	if(!d[dd]){
		d[dd]=1;
		ans+=qpow(pp,s);
		ans%=mod;
	}
	for(ll l=p;l>=1;l--){
		for(ll r=p;r<=n;r++){
			for(ll i=1;i<=n;i++)b[i]=c[i];
			for(ll i=l;i<=r;i++)b[i]=p;
			for(ll j=1;j<=n;j++){
				if(vis[j]!=2){
					vis[j]++;
					dfs(j);
					vis[j]--;
				}
			}
		}
	}
	for(ll i=1;i<=n;i++)b[i]=c[i];
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>pp;
		ans=0;
		for(ll i=1;i<=n;i++){
			cin>>a[i]; 
		}
		for(ll i=1;i<=n;i++)b[i]=a[i];
		for(ll i=1;i<=n;i++){
			for(ll j=1;j<=n;j++){
				vis[j]=0;
				b[j]=a[j];
				c[i]=0;
			}
			dfs(i);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

*/
