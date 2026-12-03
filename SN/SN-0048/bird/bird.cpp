#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+10;
const int mod=1e9+7;
int power(int x,int p){
	int ret=1;
	while(p){
		if(p&1) ret=ret*x%mod;
		x=x*x%mod;
		p>>=1;
	}
	return ret;
}
int n,pi;
map<basic_string<int > ,int >v;
int ans;
void dfs(basic_string<int >x){
	if(v[x]) return ;
	v[x]=1;
	int sum=0;
	for(int i=1;i<=n;i++) sum+=x[i-1];
//	for(int i=1;i<=n;i++) cout<<x[i-1]<<' ';
//	cout<<'\n';
	ans=(ans+power(pi,sum))%mod;
	
	for(int mid=1;mid<=n;mid++){
		for(int l=mid;l>=1;l--){
			basic_string<int >y=x;
			for(int id=mid-1;id>=l;id--) y[id-1]=mid;
			for(int r=mid;r<=n;r++){
				y[r-1]=mid;
				dfs(y);
			}
		}
	}
}
void solve(){
	cin>>n>>pi;
	ans=0;
	basic_string<int >a;
	for(int i=1;i<=n;i++){
		int aa;cin>>aa;
		a.push_back(aa);
	}
	dfs(a);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int Case;cin>>Case;
	int T;cin>>T;
	while(T--){
		solve();
	}
	
	return 0;
}

