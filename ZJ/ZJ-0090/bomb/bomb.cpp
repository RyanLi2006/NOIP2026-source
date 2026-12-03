#include<bits/stdc++.h>
using namespace std;
#define int long long
vector<int>e[550001];
int a[550005],b[550005],n,q;
int bl[550005],br[550005];
int suml[550005],sumr[550005];
int solveA(int w,int r)
{
//	w++;
	int ans=2e18,i;
	memset(bl,0,sizeof bl);
	memset(br,0,sizeof br);
	memset(suml,0,sizeof suml);
	memset(sumr,0,sizeof sumr);
	//case1:
	for(i=w+1;i<=n;i++)
	{
		bl[i]=min(b[i],a[i]+bl[i-1]);
		suml[i]=suml[i-1]+bl[i];
	}
	for(i=n;i>=w+1;i--)
	{
		br[i]=min(b[i],a[i]+br[i+1]);
		sumr[i]=sumr[i+1]+br[i];
	}
	ans=min(sumr[w+1],ans);
	ans=min(suml[n],ans);
	for(i=w+2;i<=n;i++)
	{
		int boom=min(b[i],a[i]+bl[i-1]+br[i+1]);
		ans=min(boom+suml[i-1]+sumr[i+1],ans);
	}
	memset(bl,0,sizeof bl);
	memset(br,0,sizeof br);
	memset(suml,0,sizeof suml);
	memset(sumr,0,sizeof sumr);
	//case2:
	for(i=1;i<=n-w;i++)
	{
		bl[i]=min(b[i],a[i]+bl[i-1]);
		suml[i]=suml[i-1]+bl[i];
	}
	for(i=n-w;i>=1;i--)
	{
		br[i]=min(b[i],a[i]+br[i+1]);
		sumr[i]=sumr[i+1]+br[i];
	}
	ans=min(sumr[1],ans);
	ans=min(suml[n-w],ans);
	for(i=2;i<=n-w-1;i++)
	{
		int boom=min(b[i],a[i]+bl[i-1]+br[i+1]);
		ans=min(boom+suml[i-1]+sumr[i+1],ans);
	}
	return ans;
}
signed main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
//	freopen("bomb10.in","r",stdin);
//	freopen("bomb10.txt","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int i;
		cin>>n>>q;
		for(i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
//			e[i].clear();
		}
		for(i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
//			e[u].push_back(v);
//			e[v].push_back(u);
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			cout<<solveA(w+1,r)<<' ';
		}
	}
	return 0;
}
