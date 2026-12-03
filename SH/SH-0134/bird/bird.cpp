#include<bits/stdc++.h>
using namespace std;
#define ll long long
constexpr int maxn=5e3+10;
constexpr int mod=1e9+7;
int ID,T,n,p;
int a[maxn];
int b[maxn],d[maxn*maxn];
int cnt;
ll ans;
inline ll qpow(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
void dfs(int u){
	if(u==n+1){
		int st=1;
		for(int i=1;i<=n;i++){
			if(b[i]==0)continue;
			if(i==b[i])continue;
			if(i<b[i]){
				for(int j=i+1;j<=b[i];j++){
					if(b[j]<=i||b[j]==0){
						st=0;
						break;
					}
				}
			}
			if(i>b[i]){
				for(int j=b[i];j<=i-1;j++){
					if(b[j]>=i||b[j]==0){
						st=0;
						break;
					}
				} 
			}
			if(st==0)break;
		}
		if(st){
			int sum=0;
			for(int i=1;i<=n;i++)sum+=b[i];
			d[sum]++;
			cnt++;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		b[u]=i;
		dfs(u+1);
	}
}
inline void solve(){
	cin>>n;
	cin>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs(1);
	ans=0;
	for(int i=0;i<=n*n;i++){
		d[i]%=mod;
		ll res=qpow(p,i)*d[i]%mod;
		ans+=res;
		if(ans>=mod)ans-=mod;
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	cin>>ID>>T;
	while(T--)solve();
	return 0;
}
