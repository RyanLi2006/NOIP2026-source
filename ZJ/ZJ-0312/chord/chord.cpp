#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=100010,INF=0x3f3f3f3f3f3f3f3f;
ll t,a,b,c,x,y,ans;
ll prime[N],cnt,len;
vector<pair<ll,ll>> fact;
bool vis[N];
void dfs(ll u,ll now)
{
	if(u==len)
	{
		if(now>=a)
		{
			x=min(x,now-a);
		}
		return;
	}
	dfs(u+1,now);
	for(int i=1;i<=fact[u].second;i++)
	{
		now*=fact[u].first;
		dfs(u+1,now);
	}
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(int i=2;i<=100000;i++)
	{
		if(!vis[i])
		{
			prime[++cnt]=i;
		}
		for(int j=1;j<=cnt&&i*prime[j]<=100000;j++)
		{
			vis[i*prime[j]]=true;
			if(i%prime[j]==0)
			{
				break;
			}
		}
	}
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		c=b-a;
		if(!c)
		{
			ans=a;
		}
		else if(a>=c)
		{
			if(a%c)
			{
				x=(a/c+1)*c-a;
				ans=(a+x)*(b+x)/__gcd(a+x,b+x);
			}
			else
			{
				ans=a*b/__gcd(a,c);
			}
		}
		else
		{
			fact.clear();
			for(int i=1;i<=cnt;i++)
			{
				if(c%prime[i]==0)
				{
					x=prime[i];
					y=0;
					while(c%prime[i]==0)
					{
						y++;
						c/=prime[i];
					}
					fact.push_back({x,y});
				}
			}
			if(c>1)
			{
				fact.push_back({c,1});
			}
			len=fact.size();
			x=INF;
			dfs(0,1);
			ans=(a+x)*(b+x)/__gcd(a+x,b+x);
		}
		cout<<ans<<"\n";
	}
	return 0;
}