#include<bits/stdc++.h>
#define mkp make_pair
#define pii pair<int,int>
#define pb push_back
#define endl '\n'
typedef long long ll;
const int N = 1e5;
const int mod = 1e9+7;
ll mypow(int a,int b){
	ll res=1,base=a;
	while(b){
		if(b&1)(res*=base)%=mod;
		(base*=base)%=mod;
		b>>=1;
	}
	return res;
}
using namespace std;
int n,p,a[5005],x[5005];
bool ed[5005];
ll ans;
void dfs(int cur,int sum){
	if(cur==n+1){
		for(int i=1;i<=n;i++)ed[i]=false;
		for(int i=1;i<=n;i++)ed[x[i]]=true;
		for(int i=1;i<=n;i++)if(ed[i]&&x[i]!=i)return;
		ans+=mypow(p,sum);
		return;
	}
	for(int i=(a[cur]!=0);i<=n;i++){
		x[cur]=i;
		dfs(cur+1,sum+i);
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	ans=0;
	dfs(1,0);
	cout<<ans<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
}
