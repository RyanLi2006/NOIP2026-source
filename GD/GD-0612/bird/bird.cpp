#include <bits/stdc++.h>
using namespace std;
#define int long long
#define pll pair<int,int>
const int N=2e5+100,mod=1e9+7;
int c,t;
int n,p;
int ans;
int fpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res%mod;
}
unordered_map<int,bool> f;
void dfs(vector<int>& s){
	int id=0,sum=0;
	for(int i=1;i<=n;i++) id=id*10+s[i],sum+=s[i];
	if(f[id]==1) return;
	else{
		f[id]=1,ans=(ans+fpow(p,sum))%mod;
	}
	for(int x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			for(int r=x;r<=n;r++){
				vector<int> q(n+1);
				for(int i=l;i<=r;i++) q[i]=s[i],s[i]=x;
				dfs(s);
				for(int i=l;i<=r;i++) s[i]=q[i];
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		vector<int> a(n+1);
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		dfs(a);
		cout<<ans<<'\n';
	}
	return 0;
}

