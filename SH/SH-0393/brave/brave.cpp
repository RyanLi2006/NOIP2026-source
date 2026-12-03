#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
int n,q,a[500001],b[500001],c[500002],sp[500001][20],ss[500001][20];
int qp(int l,int x)
{
	for(int i=19;i>=0;i--)if(l+(1<<i)-1<=n&&sp[l][i]<=x)l+=1<<i;
	return l;
}
int qs(int r,int x)
{
	for(int i=19;i>=0;i--)if(r-(1<<i)+1>=1&&ss[r-(1<<i)+1][i]<=x)r-=1<<i;
	return r;
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int ccc,ttt;
	cin>>ccc>>ttt;
	while(ttt--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			b[i]=b[i-1]+a[i];
			sp[i][0]=a[i]-b[i-1];
			ss[i][0]=a[i]+b[i];
		}
		for(int i=1;i<=n;i++)cin>>c[i];
		c[0]=-1e18;
		c[n+1]=1e18;
		for(int i=1;i<=19;i++)for(int j=1;j<=n-(1<<i)+1;j++)sp[j][i]=max(sp[j][i-1],sp[j+(1<<(i-1))][i-1]);
		for(int i=1;i<=19;i++)for(int j=1;j<=n-(1<<i)+1;j++)ss[j][i]=max(ss[j][i-1],ss[j+(1<<(i-1))][i-1]);
		while(q--)
		{
			int t1,t2,t3;
			cin>>t1>>t2>>t3;
			int t=lower_bound(c+1,c+n+1,t2)-c;
			if(t==n+1)
			{
				cout<<t1<<' ';
				continue;
			}
			int p=qp(t,t1-b[t-1]);
			if(c[p]-t2>t3)
			{
				p=upper_bound(c+1,c+n+1,t2+t3)-c;
				cout<<t1+b[p-1]-b[t-1]<<' ';
				continue;
			}
			t3-=c[p]-t2;
			int l=t-1,r=p;
			while(true)
			{
				int ll=l,lr=r;
				if(l==0)
				{
					cout<<t1+b[r-1]<<' ';
					break;
				}
				t=qs(l,t1+b[r-1]);
				if(c[r]-c[t]>t3)
				{
					t=lower_bound(c+1,c+n+1,c[r]-t3)-c;
					if(l<t)cout<<t1+b[r-1]-b[l]<<' ';
					else cout<<t1+b[r-1]-b[t-1]<<' ';
					break;
				}
				t3-=c[r]-c[t];
				l=t;
				t=qp(r,t1-b[l]);
				if(c[t]-c[l]>t3)
				{
					t=upper_bound(c+1,c+n+1,c[l]+t3)-c;
					if(t<r)cout<<t1+b[r-1]-b[l]<<' ';
					else cout<<t1+b[t-1]-b[l]<<' ';
					break;
				}
				t3-=c[t]-c[l];
				r=t;
				if(ll==l&&lr==r)
				{
					cout<<t1+b[r-1]-b[l]<<' ';
					break;
				}
			}
		}
		cout<<'\n';
	}
}