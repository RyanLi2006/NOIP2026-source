#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=15,mod=1e9+7;
int a[maxn],b[maxn];
int n,p,ans;
void calc(){
	int res=1,tot=0;
	for(int i=1;i<=n;i++){
		tot+=b[i];
		if(b[i]==i){
			continue;
		}
		if(b[i]<i){
			for(int j=b[i];j<i;j++){
				if(b[j]>=i&&(b[j]!=a[j]||b[i]!=a[i])){
					return;
				}
			}
		}
		if(!b[b[i]]&&b[i]>i){
			return;
		}
	}
	while(tot--){
		res=res*p%mod;
	}
	ans+=res;
}
void dfs(int x){
	if(x>n){
		calc();
		return;
	}
	if(!a[x]){
		b[x]=0;
		dfs(x+1);
	}
	for(int i=1;i<=n;i++){
		b[x]=i;
		dfs(x+1);
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
