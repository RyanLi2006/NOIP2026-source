#include <bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=6e5+10;
int c,t,n,q,a[maxn],x[maxn],s[maxn],b,y,r,f[maxn];
void solve1()
{
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--)
		{
			cin>>b>>y>>r;
			int op=1,p=lower_bound(x+1,x+n+1,y)-x;
			int cnt=0;
			int lp=p-1,rp=p;
			if(p>n)
			{
				cout<<b<<' ';
				continue;
			}
			if(x[p]-y>r)
			{
				cout<<b<<' ';
				continue;
			}
			r-=(x[p]-y);
			while(r>=0&&1<=p&&p<=n&&cnt<2)
			{
				if(op==1)
				{
					if(b>=a[p])b+=a[p],r-=(x[p+1]-x[p]),p++,cnt=0;
					else rp=p,r-=(x[p]-x[lp]),p=lp,op=0,cnt++;
				}
				else
				{
					if(b>=a[p])b+=a[p],r-=(x[p]-x[p-1]),p--,cnt=0;
					else lp=p,r-=(x[rp]-x[p]),p=rp,op=1,cnt++;
				}
			}
			cout<<b<<' ';
		}
		cout<<endl;
	}
}
void solve2()
{
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++)f[i]=max(f[i-1],a[i]-s[i-1]);
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--)
		{
			cin>>b>>y>>r;
			int p=upper_bound(f+1,f+n+1,b)-f-1;
			if(p==0)
			{
				cout<<b<<' ';
				continue;
			}
			if(r>=x[p]-y)cout<<b+s[p]<<' ';
			else
			{
				p=upper_bound(x+1,x+n+1,r+y)-x-1;
				cout<<b+s[p]<<' ';
			}
		}
		cout<<endl;
	}
}
signed main()
{
	ios::sync_with_stdio(false),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(15<=c&&c<=17)solve2();
	else solve1();
	return 0;
}
