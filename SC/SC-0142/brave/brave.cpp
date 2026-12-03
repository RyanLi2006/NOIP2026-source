#include<iostream>
#include<cstdio>
#include<vector>

using namespace std;

//#define int long long

//int tot=1;

void solve()
{
	int n,q;
	scanf("%d%d",&n,&q);
	vector<long long>x(n+1);
	vector<long long>a(n+1);
	vector<long long>sum(n+1,0);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&x[i]);
	}
	vector<int>lg(n+1,0);
	for(int i=2;i<=n;i++)
	{
		lg[i]=lg[i>>1]+1;
	}
	vector<vector<long long>>str(n+1,vector<long long>(25,0));
	for(int i=1;i<=n;i++)
	{
		str[i][0]=a[i]-sum[i-1];
	}
	for(int i=1;i<=24;i++)
	{
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			str[j][i]=max(str[j][i-1],str[j+(1<<(i-1))][i-1]);
		}
	}
	auto queryr=[&str,&lg](int l,int r)
	{
		return max(str[l][lg[r-l+1]],str[r-(1<<lg[r-l+1])+1][lg[r-l+1]]);
	};
	vector<vector<long long>>stl(n+1,vector<long long>(25,0));
	for(int i=1;i<=n;i++)
	{
		stl[i][0]=a[i]+sum[i];
	}
	for(int i=1;i<=24;i++)
	{
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			stl[j][i]=max(stl[j][i-1],stl[j+(1<<(i-1))][i-1]);
		}
	}
	auto queryl=[&stl,&lg](int l,int r)
	{
		return max(stl[l][lg[r-l+1]],stl[r-(1<<lg[r-l+1])+1][lg[r-l+1]]);
	};
	auto pR=[&x,&a,&n,&sum,&queryr](int&R,long long&b,long long&y,long long&r)
	{
		if(R==n+1)
		{
			return;
		}
		if(b-sum[R-1]>=queryr(R,n)&&r>=x[n]-y)
		{
			b+=sum[n]-sum[R-1];
			R=n+1;
			return;
		}
		if(b<a[R]||x[R]-y>r)
		{
			long long ny,nr;
			ny=min(y+r,x[R]);
			nr=max(0ll,r-(x[R]-y));
			y=ny,r=nr;
			return;
		}
		int lt=R,rt=n,nR=R;
		while(lt<=rt)
		{
//			cout<<lt<<" "<<rt<<endl;
			int mid=(lt+rt)>>1;
			if(r>=x[mid]-y&&b-sum[R-1]>=queryr(R,mid))
			{
				nR=max(nR,mid);
				lt=mid+1;
			}
			else
			{
				rt=mid-1;
			}
		}
		b+=sum[nR]-sum[R-1];
		R=nR+1;
		long long ny,nr;
		ny=min(y+r,x[R]);
		nr=max(0ll,r-(x[R]-y));
		y=ny,r=nr;
	};
	auto pL=[&x,&a,&n,&sum,&queryl](int&L,long long&b,long long&y,long long&r)
	{
		if(L==0)
		{
			return;
		}
		if(b+sum[L]>=queryl(1,L)&&r>=y-x[1])
		{
			b+=sum[L];
			L=0;
			return;
		}
		if(b<a[L]||y-x[L]>r)
		{
			long long ny,nr;
			ny=max(y-r,x[L]);
			nr=max(0ll,r-(y-x[L]));
			y=ny,r=nr;
			return;
		}
		int lt=1,rt=L,nL=L;
		while(lt<=rt)
		{
//			cout<<lt<<" "<<rt<<endl;
			int mid=(lt+rt)>>1;
			if(r>=y-x[mid]&&b+sum[L]>=queryl(mid,L))
			{
				nL=min(nL,mid);
				rt=mid-1;
			}
			else
			{
				lt=mid+1;
			}
		}
		b+=sum[L]-sum[nL-1];
		L=nL-1;
		long long ny,nr;
		ny=max(y-r,x[L]);
		nr=max(0ll,r-(y-x[L]));
		y=ny,r=nr;
	};
	for(int i=1;i<=q;i++)
	{
		long long b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		int L,R;
		for(int j=1;j<n;j++)
		{
			if(x[j]<y&&x[j+1]>y)
			{
				L=j,R=j+1;
			}
		}
		if(y<x[1])
		{
			L=0,R=1;
		}
		if(y>x[n])
		{
			printf("%lld",b);
			if(i!=q)
			{
				putchar(' ');
			}
			continue;
		}
//			cout<<b<<" "<<y<<" "<<r<<" "<<L<<" "<<R<<endl;
		while(1)
		{
			if((y>x[n]||b<a[R])&&(y<x[1]||b<a[L]))
			{
				break;
			}
			pR(R,b,y,r);
//			cout<<b<<" "<<y<<" "<<r<<" "<<L<<" "<<R<<endl;
			if(R==n+1||r==0)
			{
				break;
			}
			pL(L,b,y,r);
//			cout<<b<<" "<<y<<" "<<r<<" "<<L<<" "<<R<<endl;
			if(L==0||r==0)
			{
				break;
			}
		}
		printf("%lld",b);
		if(i!=q)
		{
			putchar(' ');
		}
	}
	puts("");
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++)
	{
//		tot=i;
		solve();
	}
	return 0;
}