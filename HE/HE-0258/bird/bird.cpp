#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N=5e3+5;
const ll mod=1e9+7;

int c,t;
int n,p;
int a[N];
ll ans,po;
//t<=5 n<=5e3 p<=1e9+6 

ll qpow(ll a,ll b)
{
	ll res=1;
	while(b)
	{
		if(b&1)
			res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

int now[N],b[N],cnt[N],ccnt[N];
bool check(int pos)
{
	for(int i=1;i<=n;i++)
	{
		if(!ccnt[i])
			continue;
		for(int k=1;k<=n;k++)
		{
			if(now[k]==i)
			{
				for(int j=k;j<=i||ccnt[i];j++)
				{
					b[j]=i;
					if(now[j]==i&&ccnt[i])
						ccnt[i]--;
				}
				break;
			}
		}
	}
	for(int i=1;i<=n;i++)
		if(b[i]!=now[i])
			return false;
	return true;
}

void Dfs(int pos)
{
	if(pos==n+1)
	{
		for(int i=1;i<=n;i++)
		{
			ccnt[i]=cnt[i];
			b[i]=0; 
		}
		if(check(1))
		{
			po=0;
			for(int i=1;i<=n;i++)
				po+=now[i];
			ans=ans+qpow(p,po)%mod;
		}
		return;
	}
	for(int i=0;i<=n;i++)
	{
		if(i==0&&a[pos]!=0)
			continue;
		now[pos]=i;
		cnt[i]++;
		pos++;
		Dfs(pos);
		pos--;
		cnt[i]--;
		now[pos]=0;
	}
}

int main( )
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		
		Dfs(1); 
		
		cout<<ans<<endl;
	}
	
	return 0;
}
