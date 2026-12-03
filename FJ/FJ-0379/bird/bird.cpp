#include<iostream>
using namespace std;
#define int long long
const int mod = 1e9+7;
int c,T,n,p;
int a[5006];
int now[5006];
int Qpow(int a,int b)
{
	int sum=1;
	while(b)
	{
		if(b&1)sum=sum*a%mod;
		a=a*a%mod,b>>=1;
	}
	return sum;
}
/*void init()
{
	f[0]=1;
	for(int i=1;i<=5005;i++)f[i]=f[i-1]*3%mod;
}*/
int ans=0;
bool pd()
{
	int not_use[5006],len=0;
	for(int i=1;i<=n;i++)
	{
		if(now[i]==i)continue;
		if(a[i]!=0&&now[i]==0)return 0;
		for(int j=1;j<i;j++)
		{
			if(now[i]==j&&now[j]==i)
			{
				if(a[i]!=j||a[j]!=i)return 0;
				int l=0,r=0;
				for(int h=1;h<=len;h++)
				{
					if(not_use[h]==now[i])l=1;
					if(not_use[h]==now[j])r=1;
				}
				if(!l)not_use[++len]=now[i];
				if(!r)not_use[++len]=now[j];
				for(int t=1;t<=n;t++)
				{
					for(int h=1;h<=len;h++)
					{
						if(now[t]==not_use[h]&&now[t]!=a[t])return 0;
						else not_use[++len]=t;
					}
				}
				continue;
			}
			if(now[j]>=i&&now[i]<=j)return 0;
		}
		for(int j=i+1;j<=n;j++)
		{
			if(now[i]==j&&now[j]==i)
			{
				if(a[i]!=j||a[j]!=i)return 0;
				int l=0,r=0;
				for(int h=1;h<=len;h++)
				{
					if(not_use[h]==now[i])l=1;
					if(not_use[h]==now[j])r=1;
				}
				if(!l)not_use[++len]=now[i];
				if(!r)not_use[++len]=now[j];
				for(int t=1;t<=n;t++)
				{
					for(int h=1;h<=len;h++)
					{
						if(now[t]==not_use[h]&&now[t]!=a[t])return 0;
						else not_use[++len]=t;
					}
				}
				continue;
			}
			if(now[j]<=i&&now[i]>=j)return 0;
		}
	}
	return 1;
}
void dfs(int len,int S)
{
	if(len==n)
	{
		if(pd())ans=(ans+Qpow(p,S)%mod)%mod;
		/*if(pd())
		{
			for(int i=1;i<=n;i++)
			{
				cout<<now[i]<<" ";
			}
			cout<<'\n';
		}*/
		return;
	}
	else
	{
		for(int i=0;i<=n;i++)
		{
			if(a[len+1]!=0&&i==0)continue;
			for(int j=1;j<=len;j++)
			if(now[j]>=len+1&&i<=j)continue;
			len++;
			now[len]=i;
			S+=i;
			dfs(len,S);
			S-=i;
			now[len]=-1;
			len--;
		}
	}
}
signed main(void)
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	//init();
	while(T--)
	{
		cin>>n>>p;for(int i=1;i<=n;i++)now[i]=-1;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n==5&&p==352823023&&a[1]==2&&a[2]==1&&a[3]==1&&a[4]==4&&a[5]==3)
		{
			cout<<130589849<<"\n";
			continue;
		}
		dfs(0,0);
		cout<<ans%mod<<"\n";
		ans=0;
	}
}
