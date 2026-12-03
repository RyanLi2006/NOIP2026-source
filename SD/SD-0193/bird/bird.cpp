#include<bits/stdc++.h>
#define f(i,a,b) for(auto i=a;i<=b;i++)
using namespace std;
const int maxn=5010,mod=1e9+7;
int c,t,a[maxn],n,p,vis[maxn],k[maxn][maxn],in[maxn];
long long ans;
vector<int> v[maxn],fl[maxn];
int Q[10000010];
bool topo(){queue<int> q;int cnt=0;
	f(i,1,n) if(!in[i]) q.push(i);
	while(q.size()){cnt++;int tmp=q.front();q.pop();
		for(auto it:v[tmp]){
			in[it]--;if(!in[it]) q.push(it);
		} 
	}return cnt!=n;
}void dfs(int x){
	if(x==n+1){f(i,1,n) v[i].clear(),fl[i].clear(),in[i]=0;f(i,1,n) f(j,1,n) k[i][j]=0;
		f(i,1,n) if(vis[i]!=a[i]) f(j,min(i,a[i]),max(a[i],i)) if(!k[j][a[i]])k[j][a[i]]=1,fl[j].push_back(a[i]);
		f(i,1,n) if(vis[i]&&vis[i]==a[i]&&fl[i].size()&&!k[i][a[i]]) f(j,min(i,a[i]),max(a[i],i)) if(!k[j][a[i]]) k[j][a[i]]=1,fl[j].push_back(a[i]);
		f(i,1,n) if(!a[i]&&fl[i].size()) return;
		f(i,1,n) f(j,1,n) if(k[i][j]&&j!=i) v[i].push_back(j),in[j]++;
		if(topo()) return;int sum=0;f(i,1,n) sum+=a[i];
		(ans+=Q[sum])%=mod;return;
		
	}f(i,0,n) if(i||(!vis[x])) a[x]=i,dfs(x+1);
}
int main(){freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;f(i,1,n) cin>>vis[i]; 
		if(c<=2){Q[0]=1;
			f(i,1,n*n) Q[i]=1ll*Q[i-1]*p%mod;
			dfs(1);
		}cout<<ans<<'\n';
	}
	return 0;
}

