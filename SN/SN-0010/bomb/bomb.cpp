//SN-0010 YangRuibin TYZ
#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int type,T;
int n,q;
vector<int>edge[N];
void dfs(int x)
{
	
}
void solve()
{
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++)edge[i].clear();
	for(int i=1,x,y;i<n;i++)
		scanf("%d%d",&x,&y),edge[x].push_back(y),edge[y].push_back(x);
	
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%d%d",&type,&T);
	while(T--)solve();
	return 0;
}

