#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t;
int n,q;
struct Node{
	int x,at;
}a[N];
vector <long long> ans;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)
	{
		map <int,int> mp,vis;
		ans.clear();
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		scanf("%d",&a[i].at);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i].x);
			mp[a[i].x]=a[i].at;
		}
		//sort(a+1,a+1+n,cmp);
		for(int i=1;i<=q;i++)
		{
			long long  b,y,r,f=1;
			scanf("%lld%lld%lld",&b,&y,&r);
			long long  t=0;
			while(t+1<=r)
			{
				y+=f;
				if(mp[y]<=b)
				{
				if(vis[y]==0)
				{
				b+=mp[y];
				vis[y]=1;
				}			
				}
				else f=-1;
				t++;
			}
			ans.push_back(b);
		}
		for(int i=0;i<(int)ans.size();i++)
		{
			printf("%lld ",ans[i]);
		}
		printf("\n");
	}
	return 0;
}
/*But I'm a total loser;
What seems six years turns out to be a day dream;
They say "Never say never";
However , will we meet if we say forever? */
