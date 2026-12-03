#include<bits/stdc++.h>
using namespace std;
int a[200005],b[200005];
vector<int>e[200005];
void dfs(int x,int fa)
{
	
}
int main()
{
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
			e[u].push_back(v);
			e[v].push_back(u);
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r; 
		} 
	}
}
/*
Luogu uid:919748
I want mi huo xing wei da shang,pls;
*/
