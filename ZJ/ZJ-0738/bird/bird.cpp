#include<bits/stdc++.h>
#define fi first
#define se second
#define int long long
using namespace std;
const int N=5007,mod=1e9+7;
int c,T,n,p,a[N],ans;
unordered_map<int,int> mp;
inline int fpow(int a,int n){
	int ans=1;
	while(n){
		if(n&1) ans=ans*a%mod;
		n>>=1; a=a*a%mod;
	}
	return ans;
}
void dfs(int step){
	int res=0,sum=0;
	for(int i=1;i<=n;i++) res=res*7+a[i],sum+=a[i];
	if(mp.count(res)) return ;
	mp[res]=1;ans=(ans+fpow(p,sum))%mod;
	int b[7]={0};
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int x=l;x<=r;x++){
				for(int o=l;o<=r;o++) b[o]=a[o],a[o]=x;
				dfs(step+1);
				for(int o=l;o<=r;o++) a[o]=b[o];
			}
		}
	}
}
void solve1(){
	ans=0;mp.clear();
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(1);
	cout<<ans<<"\n";
}
void solve(){
	if(c<=2) solve1();
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
