#include<bits/stdc++.h>
#define int long long
#define sn 1000005
#define mod 1000000007
using namespace std;
map<string,bool> mp;
int temptation=1,n,m,cc,p,a[sn],pw[25000000];
string tempo;
int xl[sn],ans;
void dfs(string hx)
{
	mp[hx]=true;
	int coc=0;
	for(int i=0;i<n;i++)
	{
		coc+=(hx[i]-'0');
	}
	ans=(ans+pw[coc])%mod;
	string thx=hx,nhx;
	for(int i=1;i<=n;i++)
	{
		for(int l=1;l<=i;l++)
		{
			for(int r=i;r<=n;r++)
			{
				nhx=thx;
				for(int j=l-1;j<=r-1;j++)
				{
					nhx[j]=('0'+i);
				}
				if(!(mp.count(nhx)))
				{
					dfs(nhx);
				}
			}
		}
	}
}
void berlichingen()
{
	ans=0,mp.clear();
	tempo="";
}
void shinano()
{
	cin>>n>>p;
	pw[0]=1;
	for(int i=1;i<=n*n;i++)
	{
		pw[i]=pw[i-1]*p%mod;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		tempo=tempo+(char)(a[i]+'0');
	}
	dfs(tempo);
	cout<<ans<<'\n';
}
void sirius()
{
	cin>>n>>p,ans=1;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i],ans=ans*n%mod;
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>cc>>temptation;
	while(temptation--)
	{
		berlichingen();
		if(cc<=9)
		{
			shinano();
		}
		else
		{
			sirius();
		}
	}
	return 0;
}
