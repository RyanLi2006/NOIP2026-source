#include<bits/stdc++.h>
using namespace std;
using i64=long long;
using u32=unsigned;
using u64=unsigned long long;

const int N=2e5+5;
const i64 inf=1e18;

int tid;

int n,q;
i64 a[N],b[N];
vector<int>G[N];

namespace chain{
	bool check(){
		for(int u=1;u<=n;++u){
			for(int v:G[u]){
				if(abs(u-v)!=1){
					return 0;
				}
			}
		}
		return 1;
	}
	i64 v[N];
	i64 pmx[N],smx[N];
	i64 ans[N];
	void solve(){
		pmx[0]=0;
		smx[n+1]=0;
		for(int i=1;i<=n;++i){
			// v[i]=min(a[i],b[i]);
			v[i]=b[i];
		}
		for(int i=1;i<=n;++i){
			pmx[i]=max(v[i],pmx[i-1]);
		}
		for(int i=n;i>=1;--i){
			smx[i]=max(v[i],smx[i+1]);
		}
		// for(int i=0;i<=n;++i){
		// 	ans[i]=inf;
		// }
		// ans[n]=0;
		// ans[0]=pmx[n];
		// for(int i=1,j=n;i<=n;++i){
		// 	if(pmx[i]==ans[0])break;
		// 	for(;j>=1&&smx[j]<=pmx[i];--j);
		// 	ans[j-i]=min(ans[j-i],pmx[i]);
		// }
		// for(int i=n,j=1;i>=1;--i){
		// 	if(smx[i]==ans[0])break;
		// 	for(;j<=n&&pmx[j]<=smx[i];++j);
		// 	ans[i-j]=min(ans[i-j],smx[i]);
		// }
		// for(int i=1;i<=n;++i){
		// 	ans[i]=min(ans[i],ans[i-1]);
		// }
		for(int w,r;q--;){
			cin>>w>>r;
			// cout<<ans[min(w,n)]<<'\n';
			if(w==0){
				cout<<pmx[n]<<'\n';
				continue;
			}
			if(w>=n){
				cout<<"0\n";
				continue;
			}
			i64 res=inf;
			for(int i=w;i<=n;++i){
				res=min(res,max(smx[i+1],pmx[i-w]));
			}
			cout<<w<<' '<<res<<'\n';
			// q=0;
		}
	}
}

void Main(){
	cin>>n>>q;
	for(int i=1;i<=n;++i){
		cin>>a[i]>>b[i];
	}
	for(int i=1,u,v;i<n;++i){
		cin>>u>>v;
		G[u].push_back(v);
		G[v].push_back(u);
	}
	for(int w,r;q--;){
		cin>>w>>r;
		cout<<"0\n";
	}
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	int t;
	cin>>tid>>t;
	for(;t--;){
		Main();
	}
}