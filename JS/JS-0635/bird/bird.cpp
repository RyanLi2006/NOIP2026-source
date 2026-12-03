#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,P,ans=0,Subid,T;
map<vector<int>,bool> h;
const int mod=1e9+7;
void dfs(const vector<int> &x)
{
	// for(auto p:x) cerr<<p<<' ';
	// cerr<<endl;
	if(h[x]) return ;
	h[x]=1;int sum=1;
	for(auto p:x) for(int i=0;i<p;i++) (sum*=P)%=mod;
	(ans+=sum)%=mod;
	for(int i=1;i<x.size();i++) for(int j=i;j<x.size();j++) for(int k=i;k<=j;k++)
	{
		vector<int> nxt(x.size());nxt[0]=0;
		for(int p=1;p<x.size();p++)
		{
			if(i<=p&&p<=j) nxt[p]=k;
			else nxt[p]=x[p];
		}
		dfs(nxt);
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&Subid,&T);
	while(T--)
	{
		scanf("%lld%lld",&n,&P);
		vector<int> a(n+1);map<vector<int>,bool> nw;swap(nw,h);a[0]=0;
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		ans=0;dfs(a);
		printf("%lld\n",ans);
	}
	return 0;
}