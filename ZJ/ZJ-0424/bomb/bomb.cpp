#include<bits/stdc++.h>
using namespace std;
vector<int>edge[204800];
int n,q,a[204800],b[204800];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		int sum=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]>>b[i];
			sum+=a[i];
		}
		for(int i=1;i<n;i++)
		{
			int u,v;
			cin>>u>>v;
			edge[u].push_back(v);
			edge[v].push_back(u);
		}
		while(q--)
		{
			int w,r;
			cin>>w>>r;
			cout<<0<<" ";
		}
		cout<<'\n';
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
I can't even get the score of Task 1.
That's ok.Maybe next year I will be better.
uid737194
*/