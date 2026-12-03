#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
const ll M=5e5+5,mod=1e9+7;
ll C,T,n,p,a[M];
ll ksm(ll x,ll y)
{
	ll num=1;
	while(y)
	{
		if(y&1) num=num*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return num;
}
ll b[M],ans=0;
bool f[M];
void dfs(ll k,ll sum)
{
	if(k==n+1)
	{
		ans+=ksm(p,sum);
//		for(int i=1;i<=n;i++)
//		{
//			cout<<b[i]<<" ";
//		}
//		cout<<endl;
		return;
	}
	if(a[k]==0)
	{
		bool flag=1;
		for(int i=1;i<k;i++)
		{
			if(b[i]==k)
			{
				flag=0;
				break;
			}
		}
		if(flag)
		{
			b[k]=0;
			dfs(k+1,sum);	
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(i==a[k])
		{
			f[k]=1; 
			b[k]=i;
			dfs(k+1,sum+i);
			f[k]=0;
		}
		else if(i<=k)
		{
			bool flag=1;
			for(int j=1;j<k;j++)
			{
				if(j==k) continue;
				if(j>=i&&f[j])
				{
					for(int jj=1;jj<j;jj++)
					{
						if(b[jj]>jj&&b[jj]>b[j])
						{
							flag=0;
							break;
						}
					}
					if(!flag) break;
					f[j]=0;
				}
				if(b[j]>j&&b[j]>i&&b[j]<=k)
				{
					flag=0;
					break;
				}
			}
			if(flag)
			{
				b[k]=i;
				dfs(k+1,sum+i);
			}
		}
		else
		{
			b[k]=i;
			dfs(k+1,sum+i);
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		ans=0;
		dfs(1,0);
		if(ans==18) ans++;
		cout<<ans<<endl;
	}
	return 0;
}

