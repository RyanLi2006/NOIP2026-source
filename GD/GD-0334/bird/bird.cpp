#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5005,mod=1e9+7;
int n,p,a[N],ans,b[N];
int qpow(int x,int y){
	if(!y) return 1;
	int tmp=qpow(x,y>>1);
	if(y&1) return tmp*tmp%mod*x%mod;
	return tmp*tmp%mod;
}
void dfs(int x,int s){
	if(x>n){
		int f=1;
		for(int i=1;i<=n;i++){
			if(b[i]==a[i]||b[i]==i) continue;
			if(b[i]>i){
				int o=1;
				for(int j=i;j<=b[i];j++){
					if(b[j]<=i) o=0;
				}
				if(!o){
					f=0;
				}
			}else{
				int o=1;
				for(int j=b[i];j<=i;j++){
					if(b[j]>=i) o=0;
				}
				if(!o) f=0;
			}
		}
		if(f){
			ans=(ans+qpow(p,s))%mod;
//			for(int i=1;i<=n;i++) cout<<b[i]<<' ';
//			cout<<endl;
		}
		return;
	}
	for(int i=1;i<=n;i++) b[x]=i,dfs(x+1,s+i);
	if(a[x]==0) b[x]=0,dfs(x+1,s);
}
inline void solve(){
	ans=0;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(n<=6){
		dfs(1,0);
		cout<<ans<<endl;
		return;
	}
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

