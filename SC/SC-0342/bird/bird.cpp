#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAX=5e3+5,mod=1e9+7;
int quickly_pow(int a,int b){
	int res=1;
	while(b){
		if(b&1)(res*=a)%=mod;
		(a*=a)%=mod;
		b>>=1;
	}
	return res;
}
vector<int>a[MAX];
int test,n,p,ans=0;
void dfs(int pos,int sum){
	if(pos>n){
		(ans+=quickly_pow(p,sum))%=mod;
		return;
	}
	for(int i=0;i<a[pos].size();i++)dfs(pos+1,(sum+a[pos][i])%mod);
}
void solve(){
	cin>>n>>p;
	ans=0;
	for(int i=1,x;i<=n;i++){
		a[i].clear();
		cin>>x;
		if(x==0)a[i].push_back(x);
		for(int j=1;j<=n;j++)a[i].push_back(j);
	}
	dfs(1,0);
	cout<<ans<<'\n';
}
#undef int
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T=1;
	cin>>test>>T;
	while(T--)solve();
	return 0;
}