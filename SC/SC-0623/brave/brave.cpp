#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,n,q,a[500005],x[500005],sum[500005],tim[500005],all[500005];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		a[0]=1e18;
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0]=-1e18;
		if(c>=15&&c<=17)
		{
			memset(sum,0,sizeof(sum));
			memset(tim,0,sizeof(tim));
			memset(all,0,sizeof(all));
			int now=2*a[1];
			sum[1]=a[1];
			for(int i=2;i<=n;i++)
			{
				if(now<a[i]) sum[i]=sum[i-1]+(a[i]-now);
				else sum[i]=sum[i-1];
				now+=a[i];
			}
			for(int i=2;i<=n;i++) tim[i]=tim[i-1]+(x[i]-x[i-1]);
			for(int i=1;i<=n;i++) all[i]=all[i-1]+a[i];
			while(q--)
			{
				int b,y,t;
				cin>>b>>y>>t;
				int remt=t-(x[1]-y),tlim,can;
				if(remt>=tim[n]) tlim=n;
				else tlim=upper_bound(tim+1,tim+n+1,remt)-tim-1;
				if(b>can) can=n;
				else can=upper_bound(sum+1,sum+n+1,b)-sum-1;
				cout<<all[min(can,tlim)]+b<<' ';
			}
		}else
		{
			while(q--)
			{
				int b,y,t;
				cin>>b>>y>>t;
				if(y>x[n])
				{
					if(q!=0) cout<<b<<' ';
					else cout<<b;
					continue;
				}
				int idx=upper_bound(x+1,x+n+1,y)-x,l=idx-1,r=idx,d=1,now=r;
				t-=(x[idx]-y);
				while(t>=0)
				{
					if(b<a[l]&&b<a[r]) break;
					if(d==0)
					{
						if(a[l]<=b)
						{
							b+=a[l];
							l--;
						}else
						{
							d=1;
							if(t-(x[r]-x[now])<0) break;
							t-=x[r]-x[now];
							now=r;
							continue;
						}
						if(l==0) break;
						if(t-abs(x[l]-x[now])<0) break;
						t-=abs(x[l]-x[now]);
						now=l;
					}else
					{
						if(a[r]<=b)
						{
							b+=a[r];
							r++;
						}else
						{
							d=0;
							if(t-abs(x[l]-x[now])<0) break;
							t-=abs(x[l]-x[now]);
							now=l;
							continue;
						}
						if(r==n+1) break;
						if(t-(x[r]-x[now])<0) break;
						t-=(x[r]-x[now]);
						now=r;
					}
				}
				if(q!=0) cout<<b<<' ';
				else cout<<b;
			}
		}
		cout<<'\n';
	}
	return 0;
}
/*
15 1
5 3
5 6 7 8 9
10 20 30 40 50
5 0 1000
10 0 10
100 0 100


事已至此，先打小数据吧

这个做法应该是O(nq)的

然后考虑打特殊性质B和C

怎么小数据都能打错啊

B不好打，打C

C假了

乱搞了一个做法，就这样吧

10-14如果评测机跑得快，我就赢了

writer:hydk2012

exp:36+eps pts
*/