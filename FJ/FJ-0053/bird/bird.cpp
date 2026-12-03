#include<bits/stdc++.h>
#define ll long long
#define N 20
using namespace std;
bool vis[10000010];
int _,n,p;
int a[N],tmp[N],tmp1[N];
constexpr ll mod=1000000007;
queue<int>q;
void add(int &x,int y)
{
	x+=y;
	if(x>=mod)
		x-=mod;
}
int qp(ll a,ll b)
{
	ll ans=1;
	while(b)
	{
		if(b&1)
			ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
void solve()
{
	int ans=0,now=0;
	memset(vis,0,sizeof vis);
	cin>>n>>p;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		now=now*10+a[i];
	}
	q.push(now);
	while(q.size())
	{
		int u=q.front();
		q.pop();
		if(vis[u])
			continue;
		vis[u]=1;
		int qwq=u,sum=0;
		for(int i=n;i;i--)
		{
			tmp[i]=qwq%10;
			sum+=tmp[i];
			qwq/=10;
		}
		add(ans,qp(p,sum));
		for(int i=1;i<=n;i++)
			for(int l=1;l<=i;l++)
				for(int r=i;r<=n;r++)
				{
					memcpy(tmp1,tmp,sizeof tmp);
					for(int ys=l;ys<=r;ys++)
						tmp1[ys]=i;
					int v=0;
					for(int ys=1;ys<=n;ys++)
						v=v*10+tmp1[ys];
					q.push(v);
				}
	}
	cout<<ans<<'\n';
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>_>>_;
	while(_--)
		solve();
	return 0;
}
//I often recall the past.
//hou mian wang le
//wo xiang shang luogu mi huo da shang
//luogu id:351310
//huan ying jia wo wan
//dan shi wo yao AFO le
//xi wang zhe ci bu gua fen
//bu guo wei sha wo T2 ben di pao le 8s /fn
