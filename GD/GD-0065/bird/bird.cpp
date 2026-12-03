#include<bits/stdc++.h>
using namespace std;
const int maxn=5005;
constexpr int mod=1e9+7;

int n,p,a[maxn],ppw[maxn];

map<vector<int>,bool>vis;

int sum=0;

void dfs(vector<int> &x){
	if(vis[x])return;
	vis[x]=1;
	int cur=1;
	for(int t:x)cur=1ll*cur*ppw[t]%mod;
	sum=(sum+cur)%mod;
	for(int i=1;i<=n;++i)for(int j=i;j<=n;++j)for(int c=i;c<=j;++c){
		vector<int> tmp(x.begin(),x.end());
		for(int k=i-1;k<j;++k)x[k]=c;
		dfs(x);
		x=tmp;
	}
}

void solve(){
	scanf("%d%d",&n,&p);
	ppw[0]=1;for(int i=1;i<=n;++i)ppw[i]=1ll*p*ppw[i-1]%mod;
	for(int i=1;i<=n;++i)scanf("%d",&a[i]);
	vector<int> b(a+1,a+1+n);
	vis.clear();
	sum=0;
	dfs(b);
	printf("%d\n",sum);
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	for(int tc=(scanf("%*d%d",&tc),tc);tc--;)solve();
}

