#include <bits/stdc++.h>
#define mid ((l+r)>>1)
#define int long long
using namespace std;
int n,p;
const int N=16;
int a[N];
int ans=0;
const int mod=1e9+7;
inline int qsm(int a,int b){
	int sum=1;
	while(b){
		if(b&1) sum=(sum*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return sum;
}
unordered_map<int,int> mp;
int b[N];
void dfs(int now){
	if(now==n){
		int cnt=0;
		for(int i=1;i<=n;i++) cnt+=b[i];
		for(int i=1;i<=n;i++){
			if(b[b[i]]==i&&b[i]!=i&&(a[i]!=b[i]||a[b[i]]!=b[b[i]])) return ;
		}
		ans+=qsm(p,cnt);
		return ;
	}
	for(int i=1;i<=n;i++) b[now+1]=i,dfs(now+1);
}
void solve(){
	cin>>n>>p;
	ans=0;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(0);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
}