#include<bits/stdc++.h>
#define int long long
using namespace std;
int b,y,r;
int n,q;
vector<int>a(500005);
vector<int>x(500005);
vector<int>qian(200002);
vector<int>pas(200002);
void deal()
{
	x[0]=-10000000000000001;
	x[n+1]=10000000000000001;
	int ll=0,rr=n+1;
	while(ll+1<rr)
	{
		int mid=(ll+rr)/2;
		if(x[mid]>=y) rr=mid;
		else ll=mid;
		
	}
	int fail=0;
	int timer=0;
	int dir=1;
	while(fail<2 && timer<=r && rr<=n && ll>=0 && (y<=x[n]||dir==-1)&&(y>=x[1]||dir==1))
	{
		if(dir==1){timer+=(x[rr]-y);y=x[rr];}
		if(dir==1 && b>=a[rr] && timer<=r)
		{
			fail=0;
			b+=a[rr];
			rr++;
		}
		if(dir==1 && b<a[rr] && timer<=r)
		{
			fail++;
			dir*=-1;
		}
		if(dir==-1){timer+=(y-x[ll]);y=x[ll];}
		if(dir==-1 && b>=a[ll] && timer<=r)
		{
			fail=0;
			b+=a[ll];
			ll--;
		}
		if(dir==-1 && b<a[ll] && timer<=r)
		{
			fail++;
			dir*=-1;
		}
	}
}
void deal2()
{
	x[n+1]=10000000000000001;
	int l1=1,r1=n+1;
	while(l1<=r1)
	{
		int mid=(l1+r1)/2;
		if(x[mid]>y+r) r1=mid-1;
		else l1=mid+1;
		
	}
	int l2=1,r2=n+1;
	while(l2<=r2)
	{
		int mid=(l2+r2)/2;
		if(pas[mid]>b) r2=mid-1;
		else l2=mid+1;
		
	}
	b+=qian[min(r1,r2)];
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		a.clear();
		x.clear();
		cin>>n>>q;
		for(int j=1;j<=n;j++)
		{
			cin>>a[j];
		}
		for(int j=1;j<=n;j++)
		{
			cin>>x[j];
		}
		if(c>=15 && c<=17)
		{
			x[n+1]=10000000000000001;
			a[n+1]=10000000000000001;
			for(int j=1;j<=n;j++)
			{
				qian[j]=qian[j-1]+a[j];
				pas[j]=max(pas[j-1],a[j]-qian[j-1]);
			}
		}
		for(int j=1;j<=q;j++)
		{
			
			cin>>b>>y>>r;
			if(c<15 || c>17) deal();
			if(c>=15 && c<=17) deal2();
			cout<<b<<' ';
		}
		cout<<endl;
	}
	return 0;
}