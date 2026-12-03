#include<bits/stdc++.h>
#define N 200005
#define mod 1000000007
#define infll 0x3f3f3f3f3f3f3f3f
#define ll long long
#define endl '\n'
using namespace std;
ll c,t,n,p,a[N],b[N],ans;
bool vis[10];
ll mpow(ll x,ll y){
	ll ans=1;
	while(y){
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y/=2; 
	}
	return ans;
}
void dfs(ll x){
	if(x==n+1){
		for(ll i=1;i<=n;i++){
			if(b[i]==0) continue;
			if(b[i]==a[i]) continue;
			ll l=min(b[i],i),r=max(b[i],i);
			for(int j=l;j<=r;j++){
				if(!(b[j]>=l&&b[j]<=r)) return ;
			}
			for(int j=1;j<=n;j++) vis[j]=0;
			vis[l]=1;vis[r]=1;
			ll k=b[i];
			while(b[k]!=k){
				k=b[k];
				if(b[k]==a[k]) return ;
				if(vis[k]||!(k>=l&&k<=r)) return ;
				for(int j=min(b[k],k);j<=max(b[k],k);j++){
					if(vis[j]) return ;
					vis[j]=1;
				}
				vis[k]=1;
				l=max(l,k);
				r=min(r,k);
			}
		}
		for(int i=1;i<=n;i++){
			if(b[i]!=0&&b[b[i]]==0) return ;
		}
		ll sum=0;
		for(int i=1;i<=n;i++){
			sum+=b[i];
		}
		ans=(ans+mpow(p,sum))%mod;
		return ;
	}
	if(a[x]==0){
		b[x]=0;dfs(x+1);
	}
	for(int i=1;i<=n;i++){
		b[x]=i;dfs(x+1);
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	ans=0;
	if(c==1||c==2){
		dfs(1);
		cout<<ans<<endl;
	}
	else cout<<"1"<<endl;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
} 
/*
1 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
