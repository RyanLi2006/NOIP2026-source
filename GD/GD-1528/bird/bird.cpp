#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int c,t;
int n,p;
int a[100005];
int b[100005];
int ks_pow(int x,int y)
{
	int s=1;
	while(y)
	{
		if(y&1)s=(s*x)%mod;
		x=(x*x)%mod;y>>=1;
	}return s;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(time(0));
	cin>>c>>t;
	if(c<=3)
	{
		while(t--)
		{
			cin>>n>>p;int ans=0;string S0="";
			for(int i=1;i<=n;i++)cin>>a[i],b[i]=a[i],ans+=a[i],S0+=char(a[i]+'0');
			set<string> s;ans=ks_pow(p,ans);s.insert(S0);
			for(int tt=1;tt<=10000;tt++)
			{
				for(int i=1;i<=n;i++)a[i]=b[i];
				for(int k=1;k<=100;k++)
				{
					int l=rand()%n+1,r=rand()%n+1;
					if(l>r)swap(l,r);
					int x=rand()%(r-l+1)+l;
					string S="";int sum=0;
					for(int i=1;i<=n;i++)
					{
						if(l<=i && i<=r)a[i]=x;
						sum=(sum+a[i])%mod,S+=char(a[i]+'0');
					}
					if(!s.count(S))
						ans=(ans+ks_pow(p,sum))%mod,s.insert(S);
				}
			}
			cout<<ans<<"\n";
		}
	}
	if(c==11)
	{
		while(t--)
		{
			cin>>n>>p;int ans=1;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
				if(a[i]==0)ans=(ans*(n+1))%mod;
				else ans=(ans*(n-1+1))%mod;
			}cout<<ans<<"\n";
		}
	}
	return 0;
}
