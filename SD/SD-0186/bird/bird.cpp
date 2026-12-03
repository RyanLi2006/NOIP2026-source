#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+5;
const ll mod=1e9+7;
inline ll qpow(ll a,ll b){
	ll ret=1;
	while(b){
		if(b&1)ret=ret*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ret;
}
int n,a[N],b[N];
ll p,ans;
void dfs(int x){
	if(x==n+1){
		ll ret=0;
		for(int i=1;i<=n;i++){
			if(b[i]!=0)ret+=b[i];
			else ret+=a[i];
		}
		ans=(ans+qpow(p,ret))%mod;
		return;
	}
	dfs(x+1);
	for(int i=1;i<=n;i++)if(b[i]==0){
		for(int j=i;j<=n&&b[j]==0;j++){
			b[j]=x;
			dfs(x+1);
			for(int k=j+2;k<=n;k++)if(b[k]==0){
				for(int w=k;w<=n&&b[w]==0;w++){
					b[w]=x;
					dfs(x+1);
				}
				for(int w=k;w<=n&&b[w]==x;w++)b[w]=0;
			}
		}
		for(int j=i;j<=n&&b[j]==x;j++)b[j]=0;
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(p==1){
		cout<<"1\n";
		return;
	}
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
