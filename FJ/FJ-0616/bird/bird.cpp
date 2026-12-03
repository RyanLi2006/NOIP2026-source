#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a[5010],b[5010],ans;
int qpow(int a,int b)
{
	int tmp=1;
	while(b)
	{
		if(b&1)
		{
			tmp=tmp*a%mod;
		}
		b>>=1;
		a=a*a%mod;
	}
	return tmp;
}
void dfs(int now)
{
	if(now==n+1)
	{
		int flg=1,s=0;
		for(int i=1;i<=n;i++)
		{
			s+=b[i]; 
			if(a[i]!=0&&b[i]==0)
			{
				flg=0;
				break;
			}
			if(i!=1&&b[i-1]==i&&b[i]!=i)
			{
				flg=0;
				break;
			}
		}
		if(flg)
		{
			for(int i=1;i<=n;i++)
			{
				cout<<b[i]<<" ";
			}
			cout<<"\n";
			ans=(ans+qpow(p,s))%mod;	
		}
		return;
	}
	for(int i=0;i<=n;i++)
	{
		b[now]=i;
		dfs(now+1);
		b[now]=0;
	}
}
signed main()
{
	freopen("bird1.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i]; 
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
} 
