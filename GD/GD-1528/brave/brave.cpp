#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
int a[500005];
int tt[500005];
int x[500005];
int tx[500005];
int xx[500005];
int ta[500005];
int fs[500005];
int sum[500005];
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(15<=c && c<=17)
	{
		while(t--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i],tt[i]=a[i]-sum[i-1];
			for(int i=1;i<=n;i++)cin>>x[i];
			int maxx=0,len=0;
			for(int i=1;i<=n;i++)
			{
				if(tt[i]>=maxx)
				{
					maxx=tt[i];
					xx[++len]=x[i];
					tx[len]=tt[i];
					fs[len]=sum[i];
					ta[len]=a[i];
				}
			}
			while(q--)
			{
				int b,y,r;cin>>b>>y>>r;
				int id=upper_bound(tx+1,tx+len+1,b)-tx;
				if(id==0){cout<<b<<" ";continue;}
				if(xx[id]-y<=r && id!=len+1)cout<<fs[id]+b-ta[id]<<" ";
				else
				{
					int far=upper_bound(x+1,x+n+1,r+y)-x-1;
					if(far==0)cout<<b<<" ";
					else cout<<sum[far]+b<<" ";
				}
			}cout<<"\n";
		}
		return 0;
	}
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-1e18,x[n+1]=1e18;
		while(q--)
		{
			int b,y,r;cin>>b>>y>>r;
			int L=lower_bound(x+1,x+n+1,y)-x-1;
			int R=upper_bound(x+1,x+n+1,y)-x;
			if((L==0 && a[R]>b) || R==n+1 || (a[L]>b && a[R]>b)){cout<<b<<" ";continue;}
			int dir=1;r-=x[R]-y;
			while(r>=0)
			{
				if(a[L]>b && a[R]>b)break;
				if(dir==1)
				{
					if(b>=a[R]){b+=a[R];r-=x[R+1]-x[R];R++;}
					else
					{
						dir=-1;
						r-=x[R]-x[L-1];
					}
				}
				else
				{
					if(b>=a[L]){if(L==0)break;b+=a[L];r-=x[L]-x[L-1];L--;}
					else
					{
						dir=1;
						r-=x[R]-x[L-1];
					}
				}
			}
			cout<<b<<" ";
		}cout<<"\n";
	}
	return 0;
}
