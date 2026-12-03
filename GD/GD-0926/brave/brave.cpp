#include<bits/stdc++.h>
using namespace std;
char st;
long long st1[30][1000005];//´Ó×óÍùÓÒ×ß 
long long st2[30][1000005];
long long a[1000005];
long long qzh[1000005],hzh[1000005];
long long x[1000005];
long long n,q;
char ed;
long long getne(long long xx)
{
	long long l=1,r=n;
	if(xx>x[n])
	{
		return n+1;
	}
	while(l!=r)
	{
		long long mid=(l+r)/2;
		if(xx>x[mid])
		{
			l=mid+1;
		}
		else
		{
			r=mid;
		}
	}
	return l;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
void go(long long xx,long long y,long long z)
{
	long long nl=xx-1,nr=xx,fx=1,gj=y,ti=z,nowwei=xx,cnt=0;
	long long usle=0;
	while(true)
	{
		if(usle>=2)
		{
			break;
		}
		if(ti<0)
		{
			break;
		}
		if(fx==1)
		{
			long long nowgj=gj-qzh[nl];
			if(nowgj<st1[0][nr])
			{
				usle++;
				continue;
			}
			ti-=x[nr]-x[nowwei];
			if(ti<0)
			{
				break;
			}
			long long ynr=nr;
			for(long long i=20;i>=0;i--)
			{
				if(nr+(1<<i)>=n+1)
				{
					continue;
				}
				if(nowgj>=st1[i][nr]&&ti-(x[nr+(1<<i)]-x[nr])>=0)
				{
					ti-=(x[nr+(1<<i)]-x[nr]);
					nr+=(1<<i);
				}
			}
			if(nr==n+1)
			{
				break;
			}
			if(nowgj>=st1[0][nr])
			{
				nr++;
				break;
			}
			if(ynr==nr)
			{
				usle++;
			}
			nowwei=nr;
			fx=0;
		}
		else
		{
			long long nowgj=gj-hzh[nr];
			if(nowgj<st2[0][nl])
			{
				usle++;
				continue;
			}
			ti-=x[nowwei]-x[nl];
			if(ti<0)
			{
				break;
			}
			long long ynl=nl;
			for(long long i=20;i>=0;i--)
			{
				if(nl-(1<<i)<=0)
				{
					continue;
				}
				if(nowgj>=st2[i][nl]&&ti-(x[nl]-x[nl-(1<<i)])>=0)
				{
					ti-=(x[nl]-x[nl-(1<<i)]);
					nl-=(1<<i);
				}
			}
			if(nl==0)
			{
				break;
			}
			if(nowgj>=st2[0][nl])
			{
				nl--;
				break;
			}
			if(ynl==nl)
			{
				usle++;
			}
			nowwei=nl;
//			cout<<nl<<' '<<ti<<"\n";
//			cout<<nowwei<<' '<<ti<<"\n";
			fx=1;
		}
	}
//	cout<<st2[0][nl]<<' '<<gj-hzh[nr]<<"\n";
//	cout<<usle<<' '<<ti<<' '<<nr<<' '<<nl<<'\n';
	cout<<gj+qzh[nr-1]-qzh[nl]<<" ";
}
/*
0 1
6 1
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
*/
long long Ti=0;
void solve()
{
	Ti++;
	cin>>n>>q;
//	cout<<q<<"\n";
	for(long long i=1;i<=n;i++)
	{
		cin>>a[i];
		qzh[i]=a[i]+qzh[i-1];
	}
	for(long long i=1;i<=n;i++)
	{
		cin>>x[i];
	}
	hzh[n+1]=0;
	for(long long i=n;i>=1;i--)
	{
		hzh[i]=hzh[i+1]+a[i];
	}
	for(long long i=1;i<=n;i++)
	{
		st1[0][i]=a[i]-qzh[i-1];
	}
	for(long long i=1;i<=23;i++)
	{
		for(long long j=1;j<=n;j++)
		{
			if(j+(1<<(i-1))>n)
			{
				st1[i][j]=st1[i-1][j];
			}
			else
			{
				st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
			}
		}
	}
	for(long long i=1;i<=n;i++)
	{
		st2[0][i]=a[i]-hzh[i+1];
	}
	for(long long i=1;i<=23;i++)
	{
		for(long long j=1;j<=n;j++)
		{
			if(j-(1<<(i-1))<=0)
			{
				st2[i][j]=st2[i-1][j];
			}
			else
			{
				st2[i][j]=max(st2[i-1][j],st2[i-1][j-(1<<(i-1))]);
			}
		}
	}
	for(long long i=1;i<=q;i++)
	{
		long long b,y,r;
		cin>>y>>b>>r;
//		if(Ti==97)
//		{
//			cout<<b<<' '<<y<<' '<<r<<"\n";
//		}
		long long yb=b;
		b=getne(b);
		if(b==n+1)
		{
			cout<<y<<" ";
			continue;
		}
		r-=x[b]-yb;
		if(r<0)
		{
			cout<<y<<" ";
			continue;
		}
		go(b,y,r);
	}
	cout<<"\n";
//	if(Ti==97)
//	{
//		cout<<n<<"\n";
//		for(long long i=1;i<=n;i++)
//		{
//			cout<<a[i]<<' ';
//		}
//		cout<<"\n";
//		for(int i=1;i<=n;i++)
//		{
//			cout<<x[i]<<' ';
//		}
//		cout<<"\n";
//	}
}
/*
0 1
6 6
1 1 8 2 1 1
-6 -4 -2 0 2 4
3 -3 2
3 -3 3
3 -3 4
2 -3 1000
3 -3 1000
4 -3 1000
*/
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	long long c,T;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
