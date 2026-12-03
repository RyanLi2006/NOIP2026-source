#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500005],x[500005];
int re[500005][20],sum[500005],su[500005][20],lg[500005];
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	int b,y,tim,s,t,l,r,mid,len;bool fl;
	for(int i=2;i<=500000;i++)
	{
		lg[i]=lg[i-1];
		if((1<<(lg[i]+1))<=i)lg[i]++;
	}
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)
		{
			re[i][0]=a[i]-sum[i-1];
			su[i][0]=a[i]-sum[n]+sum[i];
		}
		for(int i=1;i<=18;i++)
			for(int j=1;j<=n-(1<<i)+1;j++)
			{
				re[j][i]=max(re[j][i-1],re[j+(1<<(i-1))][i-1]);
				su[j][i]=max(su[j][i-1],su[j+(1<<(i-1))][i-1]);
			}
		while(q--)
		{
			cin>>b>>y>>tim;
			s=lower_bound(x+1,x+n+1,y)-x;t=s-1;
			while(1)
			{
				l=t+1,r=n;
				if(s<=t)y=x[t];
				while(l<=r)
				{
					mid=l+r>>1;len=lg[mid-t];
					if(x[mid]-y<=tim&&max(re[t+1][len],re[mid-(1<<len)+1][len])+sum[t]<=b)l=mid+1;
					else r=mid-1;
				}
				fl=(l-1<=t);
				tim-=x[l]-y;b+=sum[l-1]-sum[t];t=l-1;
				if(t>=n){cout<<b<<' ';break;}
				tim-=x[t+1]-x[s];
				if(tim<=0){cout<<b<<' ';break;}
				l=1,r=s-1;
				while(l<=r)
				{
					mid=l+r>>1;len=lg[s-mid];
					if(x[s]-x[mid]<=tim&&max(su[mid][len],su[s-(1<<len)][len])+sum[n]-sum[s-1]<=b)r=mid-1;
					else l=mid+1;
				}
				if(fl&&l==s){cout<<b<<' ';break;}
				tim-=x[s]-x[l-1];b+=sum[s-1]-sum[l-1];s=l;
				if(s<=1){cout<<b<<' ';break;}
				tim-=x[t]-x[s-1];
				if(tim<=0){cout<<b<<' ';break;}
			}
		}
		cout<<endl;
	}
	return 0;
}
