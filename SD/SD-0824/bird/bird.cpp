#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005;
const ll mod=1e9+7; 
int cid,T;
int n,a[N];
ll p;
ll ans;
ll ksm(ll x,ll y){
	ll z=1;
	while(y){
		if(y&1)z=z*x%mod;
		x=x*x%mod,y>>=1;
	}
	return z;
}
int b[N],vis[N];
void dfs(int step){
	if(step>n){
		bool ok=true;
		for(int i=1;i<=n;){
			if(a[i]==b[i]){
				i++; continue;
			}
			int j=i;
			while(j<n&&b[i]==b[j+1])j++;
			if(b[i]<i||b[i]>j){
				ok=false; break;
			}
			i=j+1;
		}
		if(ok){
			int sum=0;
			for(int i=1;i<=n;i++){
				sum+=b[i];
			}
			ans=(ans+ksm(p,sum))%mod;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		if(i==0&&a[step]!=i)continue;
		if(!vis[i]){
			vis[i]=1; b[step]=i; dfs(step+1); vis[i]=0;
		}
	}
}
void solve(){
	ans=0;
	cin>>n>>p;
	vis[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];vis[i]=0;
	}
	dfs(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>cid>>T;
	while(T--){
		solve();
	}
	return 0;
}

