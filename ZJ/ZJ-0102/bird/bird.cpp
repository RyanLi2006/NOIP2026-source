#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=5e3+5;
const int mod=1e9+7;
int Pow(int a,int x){int s=1;for(;x;x>>=1,a=1ll*a*a%mod)if(x&1)s=1ll*s*a%mod;return s;}
int Redu(int x){return x>=mod?x-mod:x;}
int Typ,_;
int n,p,ans;
int a[maxn];
map<vector<int>,int> vis;
void dfs(vector<int> t){
	if(vis[t]) return;
	vis[t]=1;
	int s=0;
	for(int i=1;i<=n;i++) s+=t[i];
	ans=Redu(ans+Pow(p,s));
	for(int i=1;i<=n;i++){
		for(int l=i;l>=1;l--){
			vector<int> tt=t;
			for(int j=l;j<=i;j++) tt[j]=i;
			dfs(tt);
		}
		for(int r=i;r<=n;r++){
			vector<int> tt=t;
			for(int j=i;j<=r;j++) tt[j]=i;
			dfs(tt);
		}
	}
}
void mymain(){
	vis.clear();
	cin>>n>>p;
	vector<int> a={0};
	for(int i=1;i<=n;i++){
		int x;
		cin>>x;
		a.push_back(x);
	}
	ans=0;
	dfs(a);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0),cout.tie(0);
	cin>>Typ>>_;
	while(_--) mymain();
	return 0;
}