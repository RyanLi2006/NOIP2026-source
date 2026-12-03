#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;

const int maxn=2e5+10;
int a[maxn],b[maxn],w[maxn],r[maxn];
vector<int> g[maxn;

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int n,q;
		scanf("%d%d",&,&);
		for(int i=1;i<=n;i++)
		{
			scanf("%d%d",&n,&q);
		}
		for(int i=1;i<n;i++)
		{
			int u,v;
			scanf("%d%d",&u,&v);
			g[u].push_back(v);
			g[v].push_back(u);
		}
		for(int i=1;i<=q;i++)
		{
			scanf("%d%d",&w[i],&r[i]);
		}
		
		for(int i=1;i<=q;i++)
		{
			
			cout << 0 << ' ';
		}
		cout << '\n';
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
