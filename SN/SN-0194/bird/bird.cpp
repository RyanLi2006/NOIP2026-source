#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mo=1e9+7;
int n,p;
int pw[250005];
int a[250005],b[250005];
int c[250005];
int ans;
unordered_map<int,int> mp;
int gt(){
	int ret=0;for(int i=1;i<=n;i++) ret=(ret*(n+2)+b[i]+1)%mo;
	return ret;
}
void dfs(int x){
	if(x==n+1){
		int g=gt();
		if(!mp[g]) {
			mp[g]=1;
			int s=0;for(int i=1;i<=n;i++) s+=b[i];
			ans+=pw[s];ans%=mo;
		}
	}
	for(int i=1;i<=n;i++){
		if(!c[i]) {
			c[i]=1;
			dfs(x+1);
			int last[505];
			for(int j=1;j<=n;j++) last[j]=b[j];
			for(int j=1;j<=i;j++){
				for(int k=j;k<i;k++) b[k]=i;
				for(int k=i;k<=n;k++){
					b[k]=i;
					dfs(x+1);
				}
				b[j]=last[j];for(int k=i;k<=n;k++) b[k]=last[k];
			}
			c[i]=0;
		}
	}
}
void solve(){
	cin>>n>>p;ans=0;mp.clear();
	pw[0]=1;for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mo;
	for(int i=1;i<=n;i++) cin>>b[i];
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;cin>>C>>T;
	while(T--) solve();
	return 0;
}
