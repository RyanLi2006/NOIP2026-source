#include<bits/stdc++.h>
using namespace std;
const int N=5007;
int C,T,n,P,a[N];
map< vector<int>,bool > w;
void dfs(int x,vector<int> cur)
{
	if(x==n+1)
	{
		for(auto it:cur)
		{
			printf("%d ",it);
		}
		putchar('\n');		
		w[cur]=true;
		return;
	}
	w[cur]=true;
	for(int col=1;col<=n;col++)
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=i;j<=n;j++)
			{
				if(col>=i&&col<=j)
				{
	//				printf(">>> %d %d %d\n",i,j,x);
					for(int k=i;k<=j;k++)
					{
						cur[k-1]=col;
					}			
					dfs(x+1,cur);
				}
			}
		}
	}
	return;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--) 
	{
		w.clear();
		scanf("%d%d",&n,&P);
		vector<int> init;
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
			init.push_back(a[i]);
		}
		dfs(1,init);
		printf("%d\n",w.size());
	}
	return 0;
}