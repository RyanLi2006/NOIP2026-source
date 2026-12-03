//4?
#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
const int mod=1e9+7;
int a[N];
int n,p;
int arr[N][3];
int perm[N];
int ans;
set<vector<int> > vis;
int qp(int x,int y)
{
	int ret=1;
	while(y)
	{
		if(y&1) (ret*=x)%=mod;
		(x*=x)%=mod;
		y>>=1;
	}
	return ret;
}
void calc()
{
	vector<int> t(n+1);
	for(int i=1;i<=n;i++) perm[i]=i;
	do
	{
		for(int i=1;i<=n;i++) t[i]=a[i];
		for(int i=1;i<=n;i++)
		{
			int l=arr[perm[i]][0],r=arr[perm[i]][1],v=arr[perm[i]][2];
			for(int j=l;j<=r;j++) t[j]=v;
		}
		t[0]=0;
		if(vis.count(t)) continue;
		vis.insert(t);
//		cerr<<"------- "; for(int i:t) cerr<<i<<' '; cerr<<'\n';
//		cerr<<"----- "; for(int j=1;j<=n;j++) cerr<<arr[perm[j]][0]<<' '<<arr[perm[j]][1]<<'\n'; 
		int cnt=0;
		for(int i:t) cnt+=i;
		(ans+=qp(p,cnt))%=mod;
		
	}while(next_permutation(perm+1,perm+1+n));
}
void dfs(int layer)
{
	if(layer>n)
	{
		calc();
		return;
	}
	arr[layer][0]=arr[layer][1]=arr[layer][2]=0;
	dfs(layer+1);
	for(int l=1;l<=layer;l++)
		for(int r=layer;r<=n;r++)
		{
			arr[layer][0]=l;
			arr[layer][1]=r;
			arr[layer][2]=layer;
			dfs(layer+1);
		}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	int c,T; cin>>c>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c<=2)
		{
			ans=0; vis.clear();
			dfs(1);
//			cerr<<"--- "<<vis.size()<<'\n';
			cout<<ans<<'\n';
		}
	}
	return 0;
}
/*
0 2
3 1
3 2 1
2 2
1 2

0 3
3 1
1 2 3
4 1
1 2 3 4
5 1
1 2 3 4 5
*/
