#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;
int c,t,n,bs[5010],p[250010],a[5010],b[120000];
queue<int>q;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t,p[0]=bs[0]=1;
	// if(c<=2)
		while(t--)
		{
			cin>>n>>p[1];
			int sum=0,s=1,ans=0;
			for(int i=1;i<=n;i++)
				cin>>a[i],sum+=s*a[i],s*=n+1,bs[i]=bs[i-1]*(n+1);
			for(int i=1;i<=n*n;i++)
				p[i]=p[i-1]*p[1]%mod;
			b[sum]=1,q.push(sum);
			while(q.size())
			{
				int u=q.front();
				q.pop(),s=0,sum=u;
				for(int i=1;i<=n;i++)
					s+=sum%(n+1),sum/=n+1;
				ans=(ans+p[s])%mod;
				for(int i=1;i<=n;i++)
					for(int j=i;j<=n;j++)
					{
						int sum=0;
						for(int k=i;k<=j;k++)
							sum+=bs[k-1];
						for(int k=i;k<=j;k++)
						{
							s=u%bs[i-1]+u/bs[j]*bs[j]+k*sum;
							if(!b[s])
								b[s]=1,q.push(s);
						}
					}
			}
			cout<<ans<<'\n';
		}
	return 0;
}
/*
g++ bird.cpp -o bird -std=c++14 -O2 -Wall
*/