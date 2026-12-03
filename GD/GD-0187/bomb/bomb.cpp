#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+50,mod=1e9+7;
int c,t,n,q,w,r;
int a[N],b[N];
int s;
bool vis[N];
vector<int> g[N];
void dfs(int x,int mask,int sp){
	vis[x]=1;
	int sum=0;
	for(int y:g[x]){
		if(vis[y])
			continue;
		if(mask&(1<<(y-1))){
			sum++;
			dfs(y,mask,0);
		}
	}
	if(sp&&sum>1)
		sum--;
	if(sum)
		sum--;
	s+=sum;
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i]>>b[i];
		for(int i=1;i<n-1;i++){
			int u,v;
			cin>>u>>v;
			g[u].push_back(v);
			g[v].push_back(u);
		}
		int mx=(1<<n)-1;
		for(int qq=1;qq<=q;qq++){
			cin>>w>>r;
			int ans=1e18;
			for(int mask=1;mask<=mx;mask++){
				if(__builtin_popcount(mask)>w+1)
					continue;
				bool flag=1,op=0;
				s=0;
				for(int j=1;j<=n;j++)
					vis[j]=0;
				for(int j=1;j<=n;j++){
					if(!(mask&(1<<(j-1))))
						continue;
					if(vis[j])
						continue;
					if(op){
						flag=0;
						break;
					}
					dfs(j,mask,1);
					op=1;
				}
				if(s>r)
					continue;
				int d=0;
				for(int j=1;j<=n;j++){
					if(mask&(1<<(j-1)))
						continue;
					int mx1=0,mx2=0;
					for(int y:g[j]){
						if(mask&(1<<(y-1)))
							continue;
						if(a[y]>mx1){
							mx2=mx1;
							mx1=a[y];
						}
						else if(a[y]>mx2)
							mx2=a[y];
					}
					d=max(d,min(b[j],a[j]+mx1+mx2));
				}
				ans=min(ans,d);
			}
			cout<<ans;
			if(qq<q)
				cout<<' ';
		}
	}
	return 0;
} 
