#include<iostream>
#include<set>
using namespace std;
#define int long long
const int mod=1000000007;
int n,p,a[5001],b[7],ans,po[37];
set<pair<int,int>>s;
bool check()
{
	for(int i=1;i<=n;i++)
	{
		for(int j=i+1;j<=n;j++)
		{
			if(b[j]==0)
			{
				if(b[i]>=j)return false;
			}
			else if(b[i]==0&&b[j]<=i)return false;
			else if(b[j]<=i&&j<=b[i])return false;
		}
	}
	return true;
}
void dfs(int now)
{
	if(now>n)
	{
		if(check())
		{
			int t=0,t1=0;
			for(int i=1;i<=n;i++)
			{
				if(b[i])t=t*n+b[i],t1+=b[i];
				else t=t*n+a[i],t1+=a[i];
			}
			s.insert({t,t1});
		}
		return;
	}
	for(int i=0;i<=n;i++)
	{
		b[now]=i;
		dfs(now+1);
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,ttt;
	cin>>c>>ttt;
	po[0]=1;
	while(ttt--)
	{
		ans=0;
		s.clear();
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n*n;i++)po[i]=po[i-1]*p%mod;
		dfs(1);
		for(auto i:s)ans+=po[i.second];
		cout<<ans%mod<<endl;
	}
}