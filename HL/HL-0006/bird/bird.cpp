#include<bits/stdc++.h>
using namespace std;
bool vis[1000000];
long long t,n,p,a[10],chu,b[10],c[10],ans,mod=1e9+7;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>t>>t;
	queue<int>q;
	while(t--)
	{
		ans=0;
		cin>>n>>p;
		memset(vis,0,sizeof(vis));
		chu=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			chu*=(n+1);
			chu+=a[i];
		}
		vis[chu]=1;
		q.push(chu);
		while(!q.empty())
		{
			long long now=q.front();
			q.pop();
			for(int i=n;i>=1;i--)
			{
				b[i]=now%(n+1);
				now/=(n+1);
			}
			for(int l=1;l<=n;l++)
			{
				for(int j=l;j<=n;j++)
				{
					for(int k=l;k<=j;k++)
					{
						for(int m=1;m<=n;m++)
						{
							if(m<l||m>j)
							c[m]=b[m];
							else
							c[m]=k;
						}
						long long nnn=0;
						for(int i=1;i<=n;i++)
						{
							nnn*=(n+1);
							nnn+=c[i];
						}
						if(vis[nnn]==0)
						{
							vis[nnn]=1;
							q.push(nnn);
						}
					}
				}
			}
		}
		for(int i=0;i<=pow(n+1,n+1)+1;i++)
		{
			if(vis[i])
			{
				long long now=i,sum=0,aaa=1;
				for(int j=n;j>=1;j--)
				{
					sum+=now%(n+1);
					now/=(n+1);
				}
				for(int j=1;j<=sum;j++)
				{
					aaa*=p;
					aaa%=mod;
				}
				ans+=aaa;
				ans%=mod;
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
