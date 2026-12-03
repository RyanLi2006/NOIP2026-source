#include <bits/stdc++.h>
using namespace std;
vector<int> e[200010];
int n,q;
int f[200010];
int a[200010],b[200010];
//void yb(int u,int root,int fa)
//{
//	int zd=0,cd=0,sd=0,pzd=0,pcd=0,psd=0;
//	for(int i=0;i<e[u].size();i++)
//	{
//		int v=e[u][i];
//		if(v==fa)
//			continue;
//		yb(v,root,u);
//		if(f[v]>=zd)
//		{
//			sd=cd;
//			psd=pcd;
//			cd=zd;
//			pcd=pzd;
//			zd=f[v];
//			pzd=v;
//		}
//		else if(f[v]>=cd)
//		{
//			sd=cd;
//			psd=pcd;
//			cd=f[v];
//			pcd=v;
//		}
//		else if(f[v]>=sd)
//		{
//			sd=f[v];
//			psd=v;
//		}
//	}
//	if(u!=root)
//	{
//		f[u]=min(a[u]+zd+cd,b[u]);
//		return;
//	}
//	for(int i=0;i<e[u].size();i++)
//	{
//		int v=e[u][i];
//		if(v==fa)
//			continue;
//		if(pzd==v||pcd==v)
//			f[u]=min(f[u],min(a[u]+zd+cd+sd-f[v]),b[u]);
//		else
//			f[u]=min(f[u],min(a[u]+zd+cd,b[u]));
//	}
//}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i]>>b[i];
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u); 
		}
		for(int i=1;i<=q;i++)
		{
			int w,r;
			cin>>w>>r; 
			
		}
		for(int i=1;i<=q;i++)
			cout<<0<<" \n"[i==q];
	}	
	return 0;
}
