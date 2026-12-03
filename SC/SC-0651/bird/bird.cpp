#include<bits/stdc++.h>
using namespace std;
int C,T;
long long n,p;
long long a[5010];
long long b[5010][5010];
int vis[5010];
int mp[5010][5010];
long long const mod=1e9+7;
long long ans=0;
long long pow2[5010];
map<string,bool> book;
int tt=0;
void dfs(long long x)
{
	long long sum=0;
	string s;
	for(int i=1;i<=n;i++)
	{
		sum=(a[i]+sum)%mod;
		int num=1000000000;
		int flag=a[i];
		if(a[i]==0)
		{
			s+='0';
			continue;
		}
		while(flag/num==0)
		{
			num/=10;
		}
		while(flag)
		{
			s+=char(flag/num+'0');
			flag=flag%num;
			num/=10;
		}
//		cout<<a[i]<<" ";
	}
	if(book[s]==0)
	{
//		for(int i=1;i<=n;i++)
//		{
//			cout<<a[i]<<" ";
//		}
//		cout<<"---\n";
		ans=(ans+pow2[sum])%mod;
		book[s]=1;
	}
	if(x==n+1)
	{
		return;
	}
	for(int i=1;i<=n;i++)
	{
		if(vis[i]==0)
		{
			for(int l=1;l<=i;l++)
			{
				for(int r=i;r<=n;r++)
				{
					if(mp[l][r]==0)
					{
						mp[l][r]=1;
						vis[i]=1;
						tt++;
						for(int j=l;j<=r;j++)
						{
							b[tt][j]=a[j];
							a[j]=i;
						}
						int flag=tt;
						dfs(x+1);
						mp[l][r]=0;
						vis[i]=0;
						for(int j=l;j<=r;j++)
						{
							a[j]=b[flag][j];
						}
					}
				}
			}
		}
	}
}
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>p;
		ans=0;
		pow2[0]=1;
		for(int i=1;i<=5000;i++)
		{
			pow2[i]=pow2[i-1]*p%mod;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			vis[i]=0;
		}
		book.clear();
		
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=n;j++)
			{
				mp[i][j]=0;
			}
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}