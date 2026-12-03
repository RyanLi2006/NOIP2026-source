#include <algorithm>
#include <iostream>
#include <vector>
#define N 30
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
vector<int> map[N];
int vis[N],a[N],b[N],c[N],ans,n,e,r,sum;
bool cmp(int x,int y){
	if (vis[x]!=vis[y])  return vis[x]<vis[y];
	return c[x]>c[y];
}
void clm(int lft){
	int i,j,k,mx=0;
	if (lft==0){
		for (i=1;i<=n;i++){
			mx=max(mx,c[i]);
		}
		ans=min(ans,mx);return ;
	}
	for (i=1;i<=n;i++){
		if (!vis[i]){
			sort(map[i].begin(),map[i].end(),cmp);
			for (j=0;j<=1;j++){
				if (j>=map[i].size())  break;
				c[i]+=c[map[i][j]];
			}
			c[i]+=a[i];c[i]=min(c[i],b[i]);
			vis[i]=1;clm(lft-1);vis[i]=0;c[i]=0;
		}
	}
}
void dfs(int l1,int l2,int pos){
	int i,j,k;if (l1==0&&l2==0)  clm(n-sum);
	if (l1){
		for (auto v:map[pos]){
			if (!vis[v]){
				vis[v]=1;sum++;dfs(l1-1,l2,v);
				vis[v]=0;sum--;
			}
			else  dfs(l1-1,l2,v);
		}
	}
	if (l2){
		for (i=1;i<=n;i++){
			if (vis[i]){
				dfs(l1,l2-1,i);
			}
		}
	}
}
void solve(){
	int i,j,k,m,q,w;cin>>n>>m;
	for (i=1;i<=n;i++)  cin>>a[i]>>b[i];
	for (i=1;i<n;i++){
		cin>>q>>w;map[q].push_back(w);
		map[w].push_back(q);
	}
	for (i=1;i<=m;i++){
		cin>>e>>r;ans=inf;
		for (j=1;j<=n;j++){
			vis[j]=1;sum=1;
			dfs(e,r,j);
			vis[j]=0;sum=0;
		}
		cout<<ans<<' ';
	}
	cout<<'\n';
}
signed main()
{
	cin.tie(0);ios::sync_with_stdio(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;cin>>c>>t;
	while (t--)  solve();
	return 0;
}
