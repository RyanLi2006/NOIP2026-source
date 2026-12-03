#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int maxn=5e5+5;
int C,t;
int R[20][maxn],R1[20][maxn];
ll sum[maxn];
ll a[maxn];
int n,q;
int lg[maxn];
#define del(a,b) ((a)>(b)?(int)(a-(b)):(int)0)
inline void st()
{
	
	for(int i=1;i<=n;i++)R[0][i]=R1[0][i]=a[i];
	for(int i=1;i<20;i++)
	{
		for(int j=1;j+(1<<i-1)<=n;j++)
		{
			R[i][j]=max(R[i-1][j],del(R[i-1][j+(1<<i-1)],sum[j+(1<<i-1)-1]-sum[j-1]));
		}
		for(int j=(1<<i-1)+1;j<=n;j++)
		{
			R1[i][j]=max(del(R1[i-1][j-(1<<i-1)],sum[j]-sum[j-(1<<i-1)]),R1[i-1][j]);
		}
	}
}
inline int ask(int l,int r)
{
	int o=lg[r-l+1];
	return max(R[o][l],del(R[o][r-(1<<o)+1],-sum[l-1]+sum[r-(1<<o)]));
}
inline int ask1(int l,int r)
{
	int o=lg[r-l+1];
	return max(del(R1[o][l],sum[r]-sum[l+(1<<o)-1]),R1[o][r-(1<<o)+1]);
}
ll x[maxn];
int query(int y)
{
	int l=0,r=n+1;
	while(l<=r)
	{
		int mid=l+r>>1;
		if(x[mid]>y)r=mid-1;
		else l=mid+1;
	}
	return l;
}
int p=0;
void solve()
{
	cin>>n>>q;
	p++;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
	st();
	a[0]=1e18;
	a[n+1]=1e18;
	x[n+1]=1e18;
	x[0]=-1e18;
	for(int i=1;i<=q;i++)
	{
		ll b,y,t;
		cin>>b>>y>>t;
		int l=query(y);
		int r=l;
		int o=0;
		if(t<x[l]-y)
		{
			cout<<b;
			if(i!=q)cout<<" ";
			continue;
		}
		else t-=x[l]-y;
		if(b<a[l])
		{
			if(b>=a[l-1] && t>=x[l]-x[l-1])
			{
				b+=a[l-1];
				l=l-1,r=l;
				o=1;
				t-=x[l+1]-x[l];
			}
			else
			{
				cout<<b;
				if(i!=q)cout<<" ";
				continue;
			}
		}
		else
		{
			b+=a[l];
		}
		while(t)
		{
			if(a[l-1]>b && a[r+1]>b)break;
			if(o==0)
			{
				t-=x[r]-x[l];
				int p=r;
				for(int i=20;i>=0;i--)
				{
					if(r+(1<<i)<=n && R[i][r+1]<=b && t>=x[r+(1<<i)]-x[r])b+=sum[r+(1<<i)]-sum[r],t-=x[r+(1<<i)]-x[r],r+=(1<<i);
				}
				t-=2*(x[r+1]-x[r]);
			}
			else
			{
				t-=x[r]-x[l];
				int p=l;
				for(int i=20;i>=0;i--)
				{
					if(l-(1<<i)>=1 && R1[i][l-1]<=b && t>=x[l]-x[l-(1<<i)])b+=sum[l-1]-sum[l-(1<<i)-1],t-=x[l]-x[l-(1<<i)],l-=(1<<i);
				}
				t-=2*(x[l]-x[l-1]);
			}
			o^=1;
		//	if(l==1 && o==1 )break;
		//	if(r==n)break;
			if(t<=0)break;
		}
		cout<<b;
		if(i!=q)cout<<" ";
	}
	for(int i=0;i<20;i++)for(int j=1;j<=n;j++)R[i][j]=0;
	for(int i=0;i<=n+1;i++)sum[i]=0;
	cout<<"\n";
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>t;
	while(t--)solve();
	return 0;
} 
/*
6 6
3 1 1 1000000000 1 3 
-1000000000 -999999992 -999999989 -999999984 -999999974 -999999967 
999999995 -999999988 19
999999995 -999999988 20
999999995 -999999988 21
999999994 -999999988 1000
999999995 -999999988 1000
999999996 -999999988 1000
*/
