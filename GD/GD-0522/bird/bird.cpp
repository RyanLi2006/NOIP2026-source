#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e3+3,mod=1e9+7;
ll n,p,a[N],b[N],ans;
map<int,int>mp;
ll ksm(ll x,ll y){
	ll res=1;
	for(;y;y>>=1,x=x*x%mod)if(y&1)res=res*x%mod;
	return res;
}
void dfs(int x){
	int s=0,sum=0;
	for(int i=1;i<=n;i++)s=s*10+b[i],sum+=b[i];
	if(mp.count(s))return;
	mp[s]=1;ans=(ans+ksm(p,sum))%mod;
	dfs(x+1);
	int c[10];
	for(int i=1;i<=n;i++)c[i]=b[i];
	for(int j=1;j<=n;j++){
		for(int l=1;l<=j;l++)
			for(int r=j;r<=n;r++){
				for(int i=l;i<=r;i++)b[i]=j;
				dfs(x+1);
				for(int i=l;i<=r;i++)b[i]=c[i];
			}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>p;mp.clear();ans=0;
		for(int i=1;i<=n;i++)cin>>a[i],b[i]=a[i];
		dfs(0);
		cout<<ans<<"\n";
	}
	return 0;
}
