#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int ksm(int x,int k){
	int res=1;
	for(;k;k>>=1,x=x*x%mod) if(k&1) res=res*x%mod;
	return res;
}
int n,p,a[N],res;
map<vector<int>,bool> mp;
void dfs(vector<int> v){
	if(mp.count(v)) return;
	mp[v]=1;
	int sum=0;
	for(int k=1;k<=n;k++) sum+=v[k];
	res=(res+ksm(p,sum))%mod;
	for(int k=1;k<=n;k++){
		for(int i=1;i<=k;i++){
			vector<int> b=v;
			for(int j=i;j<=n;j++){
				b[j]=k;
				if(j>=k) dfs(b);
			}
		}
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	vector<int> v;v.clear(),v.push_back(0),mp.clear();
	for(int i=1;i<=n;i++) v.push_back(a[i]);
	res=0,dfs(v),cout<<res<<'\n';
	return;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cid,T;cin>>cid>>T;
	while(T--) solve();
	return 0;
}