#include<bits/stdc++.h>
using namespace std;
long long csd,qt,mod=1000000007,n,p,a[5010],lx,rx,q[1000010],pp[1010],ans;
bool vis[1000010];
void solve()
{
	memset(vis,0,sizeof(vis));
	cin>>n>>p;
	long long st=0;
	lx=1,rx=1;
	ans=0;
	for(long long i=1;i<=n;i++) cin>>a[i],st=st*(n+1)+a[i];
	pp[0]=1;
	for(long long i=1;i<=n*n;i++) pp[i]=pp[i-1]*p%mod;
	q[1]=st;
	vis[st]=true;
	while(lx<=rx)
	{
		long long now=q[lx],nnow=q[lx],sum=0,laa=0;
		for(long long i=0;i<n;i++)
		{
			sum+=nnow%(n+1);
			laa=laa*(n+1)+nnow%(n+1);
			nnow/=n+1;
		}
		ans=(ans+pp[sum]%mod)%mod;
		lx++;
		for(long long i=1;i<=n;i++)
		{
			for(long long l=1;l<=i;l++)
			{
				for(long long r=i;r<=n;r++)
				{
					long long ne=0,la=laa;
					for(long long j=0;j<n;j++)
					{
						ne*=(n+1);
						if(j+1>=l && j+1<=r) ne+=i;
						else ne+=la%(n+1);
						la/=n+1;
					}
					if(vis[ne]) continue;
					q[++rx]=ne;
					vis[ne]=true;
				}
			}
		}
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>csd>>qt;
	while(qt--) solve();
	return 0;
}
