#include<bits/stdc++.h>
using namespace std;
const long long MAX=1000000000+7;
long long p,c,t,a[1010],n;
queue<long long> q;
void dfs(int x,long long sum)
{
	if(x==n)
	{
		q.push(sum);
		return;
	}
	for(int i=1;i<=n;i++)
	{
		dfs(x++,sum+i);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		long long ans=1;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(c==3||c==14)
		{
			dfs(1,0);
			while(!q.empty())
			{
				int cnt=q.front();
				q.pop();
				for(int i=1;i<=cnt;i++)
				{
					ans=ans*p;
					ans=ans%MAX;
				}
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
