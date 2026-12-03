#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],sum1[N],sum2[N],rmq1[N][35],rmq2[N][35],lg2[N],k1,k2,x[N];
bool check1(int i,int j,int mid,int b)
{
	int lg=lg2[mid-(j+1)+1],maxx=max(rmq1[j+1][lg],rmq1[mid-(1<<lg)+1][lg]);
	return (maxx+sum1[i-1]<=b);
}
int erfen1(int i,int j,int b)
{
	int l=j,r=n;
	while(l<r)
	{
		int mid=(l+r+1>>1);
		if(check1(i,j,mid,b)) l=mid;
		else r=mid-1;
	}
	return l;
}
bool check2(int i,int j,int mid,int b)
{
	int lg=lg2[i-1-mid+1],maxx=max(rmq2[i-1][lg],rmq2[mid+(1<<lg)-1][lg]);
//	cout<<mid<<' '<<i-1<<' '<<maxx<<' ';
	return (maxx+sum2[j+1]<=b);
}
int erfen2(int i,int j,int b)
{
	int l=1,r=i;
	while(l<r)
	{
		int mid=(l+r>>1);
		if(check2(i,j,mid,b)) r=mid;
		else l=mid+1;
	}
	return l;
}
int dd(int i,int xx)
{
	int l=1,r=i+1;
	while(l<r)
	{
		int mid=l+r>>1;
		if(x[mid]>=xx) r=mid;
		else l=mid+1;
	}
	return l;
}
signed main()
{
//	system("fc brave.out brave2.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	for(int i=2;i<=N-5;i++) lg2[i]=lg2[i<<1]+1;
	while(t--)
	{
		cin>>n>>q;
//		if(q!=6) cout<<"hhhhhhh",exit(0);
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			sum1[i]=sum1[i-1]+a[i];
			rmq1[i][0]=a[i]-sum1[i-1];
		}
		for(int j=1;(1<<j)<=n;j++)
			for(int i=1;i+(1<<j)-1<=n;i++)
				rmq1[i][j]=max(rmq1[i][j-1],rmq1[i+(1<<j-1)][j-1]);
		sum2[n+1]=0;
		for(int i=n;i>=1;i--)
		{
			sum2[i]=sum2[i+1]+a[i];
			rmq2[i][0]=a[i]-sum2[i+1];
//			cout<<i<<' '<<rmq2[i][0]<<'\n';
		}
		for(int j=1;(1<<j)<=n;j++)
			for(int i=n;i-(1<<j)+1>=1;i--)
				rmq2[i][j]=max(rmq2[i][j-1],rmq2[i-(1<<j-1)][j-1]);
		for(int i=1;i<=n;i++) cin>>x[i];
		x[n+1]=x[n+2]=1e18;
		x[0]=-1e18;
		while(q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			int j=lower_bound(x+1,x+n+1,y)-x-1,i=j+1,f=0;
			while(1)
			{
				k1=erfen1(i,j,b);
				k2=upper_bound(x+j,x+n+1,r+y)-x-1;
				if(k2<k1||k1==n)
				{
					j=max(j,k2);
					break;
				}
				if(k1==j&&f) break;
				j=k1;
				r-=x[j+1]-y;
				y=x[j+1];
				f=1;
				k1=erfen2(i,j,b);
				k2=dd(i,y-r);
//				cout<<k1<<' '<<k2<<'\n';
				if(k2>k1||k1==1)
				{
					i=min(i,k2);
					break;
				}
				if(k1==i) break;
				i=k1;
				r-=y-x[i-1];
				y=x[i-1];
			}
//			if(b+sum1[j]-sum1[i-1]<0)cout<<"HHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHHH";
			cout<<b+sum1[j]-sum1[i-1]<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*

*/
