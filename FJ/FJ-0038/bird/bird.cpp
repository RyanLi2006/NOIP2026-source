#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5002,mod=1e9+7;
ll c,T,n,p,a[N],dp[N],pi[N*N],b[N],Li[N],Ri[N],ans;
bool flag[N];
map<vector<ll>,bool> mp;
void dfs(int dep){
	if(dep==n+1){
		for(int i=0;i<=n;i++){
			Li[i]=n+1;
			Ri[i]=0;
		}
		for(ll i=1;i<=n;i++){
			if(b[i]==0&&a[i]!=0)return;
			if(flag[i])continue;
			Li[b[i]]=min(min(i,b[i]),Li[b[i]]);
			Ri[b[i]]=max(max(i,b[i]),Ri[b[i]]);
		}
		for(int i=1;i<=n;i++){
			if(Li[i]>Ri[i])continue;
			for(int j=i+1;j<=n;j++){
				if(Li[j]>Ri[j])continue;
				if(Ri[i]<Li[j]||Ri[j]<Li[i])continue;
				ll l2=max(Li[i],Li[j]),r2=min(Ri[i],Ri[j]);
				bool f1=0,f2=0;
				for(int k=l2;k<=r2;k++){
					if(b[k]==i)f1=1;
					if(b[k]==j)f2=1;
				}
				if(f1&&f2){
//					for(int i=1;i<=n;i++)cout <<b[i]<<" ";
//					cout <<"\n";
//					cout <<l2<<" "<<r2<<"\n";
					return;
				}
			}
		}
		ll sum=0;
		vector<ll> c;
		for(int i=1;i<=n;i++){
			sum+=b[i];
			c.push_back(b[i]);
			if(flag[i]){
				bool f1=0;
				for(int j=1;j<=n;j++){
					if(Li[j]>Ri[j])continue;
					if(Li[j]<=i&&i<=Ri[j])f1=1;
				}
				if(f1)return;
			}
		}
		if(mp.count(c))return;
		mp[c]=1;
//		for(int i=1;i<=n;i++)cout <<b[i]<<" ";
//		cout <<"\n";
		(ans+=pi[sum])%=mod;
		return;
	}
	flag[dep]=0;
	for(int i=1;i<=n;i++){
		b[dep]=i;
		dfs(dep+1);
	}
	flag[dep]=1;
	b[dep]=a[dep];
	dfs(dep+1);
}
void solve(){
	cin >>n>>p;
	for(int i=1;i<=n;i++){
		cin >>a[i];
	}
	pi[0]=1;
	for(int i=1;i<=n*n;i++){
		pi[i]=pi[i-1]*p%mod;
	}
	ans=0;
	mp.clear();
	dfs(1);
	cout <<ans<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>c>>T;
	while(T--)solve();
}
