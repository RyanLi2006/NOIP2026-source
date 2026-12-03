#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005;
const ll mod=1e9+7;
int n,c;
ll p;
int a[N];
//brute_force
int chs[10];
bool vis[10];
ll ans;
inline ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}return res;
}
inline void add(ll &x,ll y){(x+=y);if(x>=mod)x-=mod;if(x<0)x+=mod;}
inline void dfs(int step){
	if(step==n+1){
		for(int i=1;i<=n;i++)vis[i]=0;
		for(int i=1;i<=n;i++){
			if(chs[i]==0){
				vis[i]=1;
				for(int j=1;j<i;j++){
					if(chs[j]==a[j]){
						vis[j]=1;
						continue;
					}
					if(chs[j]>=i)return ;
				}
				for(int j=i+1;j<=n;j++){
						if(chs[j]==a[j]){
						vis[j]=1;
						continue;
					}
					if(chs[j]<=i)return ;
				}
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=i+1;j<=n;j++){
				if(vis[i]==1){
					if(chs[j]<=i){
						if(chs[j]==a[j])vis[j]=1;
						else return ;
					}
				}
				if(chs[i]>=j&&chs[j]<=i){
					if(chs[i]==a[i]&&chs[j]==a[j]){
						vis[i]=1;vis[j]=1;
						continue;
					}
					return ;
				}
			}
		}
		ll S=0;
		for(int i=1;i<=n;i++)S+=chs[i];
//		for(int i=1;i<=n;i++)cout<<chs[i]<<" ";
//		cout<<"\n";
		add(ans,qpow(p,S));
		return;
	}
	for(int i=(a[step]==0?0:1);i<=n;i++){
		chs[step]=i;
		dfs(step+1);
	}
}
inline void solve(){
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(c<=20){
		dfs(1);
		cout<<ans<<'\n';
		return;
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t;cin>>c>>t;
	while(t--)solve();
	return 0;
}