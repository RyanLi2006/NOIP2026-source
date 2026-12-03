#include<iostream>
#include<vector>
using namespace std;
int c,T;
int n,p;
int a[19];
int f[19];
int vis[19],tick;
bool flag=true;
vector <int> e[19];
void check(int u){
	vis[u]=tick;
	for (int i=0;i<e[u].size();i++){
		int v=e[u][i];
		if (vis[v]){
			if (vis[v]==tick) flag=false;
			continue;
		}
		check(v);
	}
}
#define ll long long
const ll mod=1e9+7;
ll fpow(ll a,ll b){
	if (b==0) return 1;
	if (b==1) return a;
	ll tmp=fpow(a,b>>1);
	if (b&1) return tmp*tmp%mod*a%mod;
	return tmp*tmp%mod;
}
ll ans=0;
void dfs(int pos){
	if (pos>n){
		for (int i=1;i<=n;i++) e[i].clear();
		for (int i=1;i<=n;i++){
			vis[i]=0;
			if (a[i]!=f[i] && f[i]!=i) e[i].push_back(f[i]);
		}
		flag=true,tick=0;
		for (int i=1;i<=n;i++){
			if (vis[i]==0){
				tick++;
				check(i);
			}
		}
		if (flag){
			int sum=0;
			for (int i=1;i<=n;i++) sum+=f[i];
			ans=(ans+fpow(p,sum))%mod;
		}
		return;
	}
	if (a[pos]==0){
		f[pos]=0;
		dfs(pos+1);
	}
	for (int i=1;i<=n;i++){
		f[pos]=i;
		dfs(pos+1);
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while (T--){
		cin>>n>>p;
		for (int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
