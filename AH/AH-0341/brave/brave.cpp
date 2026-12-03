#include<bits/stdc++.h>
using namespace std;
const long long N=500010;
long long _,t,n,q,a[N],x[N],ans[N],b,y,r;
bool vis[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>_>>t;
	while(t--)
	{
		cin>>n>>q;
		for(long long i=1;i<=n;i++) cin>>a[i];
		for(long long i=1;i<=n;i++) cin>>x[i];
		x[0]=INT_MIN;
		for(long long i=1;i<=q;i++)
		{
			memset(vis,0,sizeof(vis));
			cin>>b>>y>>r;
			if(15<=_&&_<=17)
			{
				x[0]=y;
				for(long long j=1;j<=n;j++)
				{
					r=r-(x[j]-x[j-1]);
					if(r<0) break;
					if(b>=a[j]) b+=a[j];
					else break;
				}
			}
			else
			{
				long long f=1;
				while(r--)
				{
					int wz=0;
					y+=f;
					for(int j=1;j<=n;j++)
					{
						if(!vis[j]&&x[j]<=y) wz=j;
					}
					if(x[wz]==y)
					{
						if(b>=a[wz]){b+=a[wz];vis[wz]=1;}
						else f=-f;
					}
				}
			}
			ans[i]=b;
		}
		for(long long i=1;i<=q;i++) cout<<ans[i]<<' ';
		cout<<'\n';
	}
	return 0;
}
