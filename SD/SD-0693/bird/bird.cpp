#include<bits/stdc++.h>
#define Mod 1000000007
#define N 5005
using namespace std;
int n,p,pw[N]={1};
array<int,20> a,h,tt;
set<array<int,20> > st;
queue<array<int,20> > q;
void solve()
{
	st.clear();
	fill(a.begin(),a.end(),0);
	scanf("%d%d",&n,&p);
	for(int i=1;i<=n;i++)	scanf("%d",&a[i]);
	st.insert(a);
	q.push(a);
	while(!q.empty())
	{
		h=q.front();
		q.pop();
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=i;j++)
			{
				for(int k=i;k<=n;k++)
				{
					tt=h;
					for(int u=j;u<=k;u++)
					{
						tt[u]=i;
					}
					if(st.find(tt)==st.end())
					{
						st.insert(tt);
						q.push(tt);
					}
				}
			}
		}
	}
	int m=n*n;
	for(int i=1;i<=m;i++)	pw[i]=1LL*pw[i-1]*p%Mod;
	int ans=0;
	for(auto i:st)
	{
		int s=0;
		for(int j=1;j<=n;j++)	s+=i[j];
		ans=(ans+pw[s])%Mod;
	}
//	cout<<n<<" "<<st.size()<<"\n\n";
	printf("%d\n",ans);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)	solve();
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
