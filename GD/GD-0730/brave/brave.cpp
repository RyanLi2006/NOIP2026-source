#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=5e5+9;
int g,t;
int n,m;
ll atk,T;
int X,dir;
ll a[MAXN];
int x[MAXN];
ll sum[MAXN];
void specialma()
{
	int tend=upper_bound(x+1,x+n+1,X+T)-x;
	cout<<atk+sum[tend-1]<<" ";
}
void special15_17()
{
	
}
void travel()
{
	dir=1;
	int r=upper_bound(x+1,x+n+1,X)-x;
	int l=r-1;
	if(r==n+1)
	{
		cout<<atk<<" ";
		return ;
	}
	ll cnt=0;
	bool f=0;
	while((dir==1 && r<=n) || (dir==0 && l>=1))
	{
		int lx=x[l],rx=x[r];
		
		if(dir==1)
		{
			cnt+=rx-X;
			X=rx;
			if(cnt>T)
			{
				break;
			}
			if(a[r]>atk)
			{
				dir=0;
				if(!f)
				f=1;
				else
				break;
			}
			else
			{
				atk+=a[r];
				r++;
				f=0;
			}
		}
		else
		{
			cnt+=X-lx;
			X=lx;
			if(cnt>T)
			{
				break;
			}
			if(a[l]>atk)
			{
				dir=1;
				if(!f)
				f=1;
				else
				break;
			}
			else
			{
				atk+=a[l];
				l--;
				f=0;
			}
		}
	}
	cout<<atk<<" ";
}
void solve()
{
	cin>>n>>m;
	ll mi=1e9+9,ma=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		ma=max(ma,a[i]);
		mi=min(mi,a[i]);
	}
	for(int i=1;i<=n;i++)
	sum[i]=sum[i-1]+a[i];
	for(int i=1;i<=n;i++)
	{
		cin>>x[i];
	}
	
	for(int i=1;i<=m;i++)
	{
		cin>>atk>>X>>T;
//		if(15<=g && g<=17)
//		{
//			special15_17();
//		}
//		else
		travel();
	}
	cout<<"\n";
	return ;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>g>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
