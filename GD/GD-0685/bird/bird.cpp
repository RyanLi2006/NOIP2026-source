#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,MOD=1e9+7;
int n,p,a[N],sum,ans;
int qp(int x,int y){
	int res=1;
	while(y>0){
		if(y&1) res=res*x%MOD;
		x=x*x%MOD;
		y>>=1;
	}
	return res;
}
void dfs(int x,vector<int>vt){
	if(x==n+1){
		bool f=1;
		int l=0,r=0;
		for(int i=1;i<=n;++i){
			for(int j=1;j<=n;++j){
				if(vt[j]==i){
					if(l==0) l=j;
					r=j;
				}
			}
			for(int j=l+1;j<r;++j){
				if(vt[j]<l||vt[j]>r){
					f=0;
					break;
				}
			}
		}
		if(f){
			for(int i=1;i<=n;++i) sum+=vt[i];
			ans=(ans+qp(p,sum));
		}
		return;
	}
	for(int i=0;i<=n;++i) vt.push_back(i);
	dfs(x+1,vt);
	return;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;++i) cin>>a[i];
	vector<int>vt;
	vt.push_back(0); 
	dfs(1,vt);
	cout<<ans<<'\n';
	return;
}
signed main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
	return 0;
} 

