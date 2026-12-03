#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,mod=1e9+7; 
int C,T,n,p,ans;
int a[N];
map<int,int> mp; 
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
void dfs(int cnt,int b[]){
	if(cnt>=6) return;
	int res=0;
	for(int i=1;i<=n;i++) res=res*(n+2)+(b[i]+1);
	if(mp[res]==0){
		mp[res]=1;
		int sum=0;
		for(int i=1;i<=n;i++) sum+=b[i];
		ans=(ans+ksm(p,sum))%mod;
	}
	for(int x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			for(int r=x;r<=n;r++){
				int c[10]={0};
				for(int k=1;k<=n;k++) c[k]=b[k];
				for(int k=l;k<=r;k++) c[k]=x;
				dfs(cnt+1,c);
			}
		}
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(0,a);
	cout<<ans<<'\n';
	mp.clear();
	ans=0;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>C>>T;
	while(T--) solve();
	return 0;
}
