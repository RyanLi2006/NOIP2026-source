#include<bits/stdc++.h>
using namespace std;

#define int long long 

const int N=1e5+10;

int a[N],x[N];
map <int,int> mp;
int ans;
int n,q;
bool vis[N];
int zx;

void solve (int p,int xy,int tim,int fx)
{
	int st=mp[xy],nowxy=xy,timer=tim,power=p;
//	cerr<<fx<<":"<<nowxy<<" "<<power<<" "<<timer<<"\n";
	if ((st==n && fx>0) || (st==1 && fx<0))
	{
		ans=power;
		return ;
	}
	bool f=0;
	if (fx>0)
	{
		for (int i=1;i<=n;i++)
		{
			if (x[i]<nowxy)	continue ;
			int len=abs(x[i]-nowxy);
			if (timer-len<0)
			{
				ans=power;
				return ;
			}
			if (!vis[i])	continue ;
			timer-=len;
			if (power>=a[i])
			{
				vis[i]=0;
				power+=a[i];
				nowxy=x[i];
				f=1;
			}
			else
			{
				ans=power;
				break;
			}
		}
		zx++;
		if ((zx>=2 && f==0) || nowxy==x[n])
		{
			ans=power;
//			cerr<<ans<<"\n";
			return ;
		}
		solve(power,nowxy,timer,-1);
	}
	else
	{
		for (int i=n;i>=1;i--)
		{
			if (x[i]>nowxy)	continue ;
			int len=abs(x[i]-nowxy);
			if (timer-len<0)
			{
				ans=power;
				return ;
			}
			if (!vis[i])	continue ;
			timer-=len;
			if (power>=a[i])
			{
				power+=a[i];
				nowxy=x[i];
				f=1;
			}
			else
			{
				ans=power;
				break;
			}
		}
		zx++;
		if ((zx>2 && f==0) || nowxy==x[1])
		{
			ans=power;
			return ;
		}
		solve(power,nowxy,timer,1);
	}
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while (t--)
	{
		cin>>n>>q;
		mp.clear();
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
			vis[i]=1;
		}
		for (int i=1;i<=n;i++)
		{
			cin>>x[i];
			mp[x[i]]=i;
		}
		while (q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			zx=0;
	//		cerr<<b<<y<<r<<"\n";
			if (y>x[n])
			{
				cout<<b<<" ";
				continue ;
			}
			ans=b;
			for (int i=1;i<=n;i++)	vis[i]=1;
			solve(b,y,r,1);
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
