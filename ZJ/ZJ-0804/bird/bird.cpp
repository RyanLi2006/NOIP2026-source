#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=5e3+10,mod=1e9+7;
int c,t,n,p,a[N],pa[N],id[N],ans;
vector<int>l[N],r[N];
map<vector<int>,bool>vs;
int qpow(int x,int y){
	int res=1;
	for(;y;y>>=1,x=x*x%mod)res=(y&1?res*x%mod:res);
	return res;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++)id[i]=i;
		do{
			vector<int>b;
			b.resize(n);
			for(int i=1;i<=n;i++)b[i-1]=a[i];
			for(int i=1;i<=n;i++){
				int u=id[i];
				if(pa[u]!=-1){
					for(int j=l[u][pa[u]]-1;j<r[u][pa[u]];j++)b[j]=u;
				}
			}
			if(!vs.count(b)){
				int sum=0;
				for(int i=0;i<n;i++)sum+=b[i];
				ans=(ans+qpow(p,sum))%mod;
			}
			vs[b]=1;
		}while(next_permutation(id+1,id+n+1));
		return;
	}
	pa[x]=-1;
	dfs(x+1);
	for(int i=0;i<l[x].size();i++){
		pa[x]=i;
		dfs(x+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			l[i].clear();
			r[i].clear();
			for(int j=1;j<=i;j++){
				for(int k=i;k<=n;k++){
					l[i].push_back(j);
					r[i].push_back(k);
				}
			}
		}
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=0;
		vs.clear();
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
