#include<bits/stdc++.h>
using namespace std;
#define int long long
const long long mod=1e9+7;
bool pd[1000001];
int a[7],pow0[6],powp[101];
queue<int> q;
signed main()
{
	ios::sync_with_stdio(false);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	pow0[0]=1;
	for(int i=1;i<=5;i++)
		pow0[i]=pow0[i-1]*10;
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		powp[0]=1;
		for(int i=1;i<=100;i++)
			powp[i]=powp[i-1]*p%mod;
		int now=0;
		for(int i=1;i<=n;i++)
			cin>>a[i],now+=a[i]*pow0[i-1];
		q.push(now),pd[now]=1;
		while(!q.empty())
		{
			int now=q.front();
			q.pop();
			for(int i=1;i<=n;i++)
			{
				for(int j=1;j<=i;j++)
				{
					for(int k=i;k<=n;k++)
					{
						int t=now;
						for(int l=j;l<=k;l++)
							t-=now/pow0[l-1]%10*pow0[l-1],t+=i*pow0[l-1];
						if(pd[t]==0)
							q.push(t),pd[t]=1;
					}
				}
			}
		}
		int ss=0;
		for(int i=0;i<=1000000;i++)
		{
			if(pd[i]==1)
			{
				pd[i]=0;
				int t=i,s=0;
				while(t)
					s+=t%10,t/=10;
				ss+=powp[s];
			}
		}
		ss=ss%mod,cout<<ss<<"\n";
	}
	return 0;
}
