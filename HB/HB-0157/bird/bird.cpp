#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL maxn=5005,maxm=1e6+5,mod=1e9+7;
LL c,T;
LL n,p,v;
vector<LL> a(maxn),b(maxn);
LL lef[maxn],rig[maxn],pow2[maxm];
map<vector<LL>,LL> mp;
queue <vector<LL>> q;
LL qpow(LL a,LL b)
{
	LL res=1;
	while(b)
	{
		if(b&1)
		{
			res=res*a%mod;
		}
		b>>=1;
		a=a*a%mod;
	}
	return res;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		mp.clear();
		memset(pow2,0,sizeof pow2);
		LL ans=0,all=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			all=(all+a[i])%mod;
		}
		q.push(a);
		while(!q.empty())
		{
			vector<LL> now=q.front();
			q.pop();
			for(int l=1;l<=n;l++)
			{
				for(int r=l;r<=n;r++)
				{
					for(int x=l;x<=r;x++)
					{
						b=now;
						for(int i=l;i<=r;i++)
						{
							b[i]=x;
						}
						if(mp[b]!=0)
						{
							continue;
						}
						mp[b]=1;
						q.push(b);
						LL v=0;
						for(int i=1;i<=n;i++)
						{
							v=(v+b[i])%mod;
						}
						if(pow2[v]==0)
						{
							pow2[v]=qpow(p,v);
						}
						ans=(ans+pow2[v])%mod;
					}
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//i am an angry bird!
