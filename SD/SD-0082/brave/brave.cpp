#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T;
int n,q;
int a[500005],pl[500005];
int ma[500005];
int ned[500005];
int sum[500005];
void solve1(int b,int y,int r)
{
	int tl=upper_bound(pl+1,pl+2+n,y+r)-pl-1;
	int bl=upper_bound(ma+1,ma+2+n,b)-ma-1;
	cout<<b+sum[min(tl,bl)]<<" ";
}
void solve2(int b,bool t,int now,int r)
{
	if(t)
	{
		int tl=upper_bound(pl+1,pl+2+n,pl[now]+r)-pl-1;
		b+=(sum[tl]-sum[now-1]);
	}
	else
	{
		int old=now;
		for(int i=20;i>=1;i--)
		{
			if((1<<i)>=now) continue;
			int np=now-(1<<i);
			if(pl[now]-pl[np]<=r)
			{
				r-=(pl[now]-pl[np]);
				now=np;
			}
		}
		b+=(sum[old]-sum[now-1]);
	}
}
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
		for(int i=1;i<=n;i++) cin>>pl[i];
		pl[n+1]=1e18;
		pl[0]=-1e18;
		if((c>=15&&c<=17)||(c>=10&&c<=12))
		{
			int now=0;
			for(int i=1;i<=n;i++)
			{
				ned[i]=a[i]-now;
				now+=a[i];
				ma[i]=max(ma[i-1],ned[i]);
				sum[i]=sum[i-1]+a[i];
			}
		}
		while(q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			if(c>=15&&c<=17)
			{
				solve1(b,y,r);
				continue;
			}
			int now=upper_bound(pl+1,pl+2+n,y)-pl;
			r-=pl[now]-y;
			bool t=1;
			int ll=now-1,rr=now;
			int ff=0;
			bool fff=0;
			while(r>-1)
			{
				if(b>=30&&c>=10&&c<=12)
				{
					solve2(b,t,now,r);
					fff=1;
					break;
				}
				if(b>=a[now])
				{
					//cout<<114514;
					b+=a[now];
					ff=0;
					if(t) 
					{
						now++;
						rr++;
						r-=pl[now]-pl[now-1];
					}
					else
					{
						now--;
						ll--;
						r-=pl[now+1]-pl[now];
					}
				}
				else
				{
					ff++;
					if(ff==2) break;
					if(t) 
					{
						r-=pl[now]-pl[ll];
						now=ll;
					}
					else
					{
						r-=pl[rr]-pl[now];
						now=rr;
					}
					if(t==1) t=0;
					else t=1;
				}
				//cout<<t<<"\n";
			}
			if(!fff) cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
