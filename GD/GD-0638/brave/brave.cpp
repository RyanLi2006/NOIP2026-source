#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e5 + 5;
const int Q = 5e5 + 5;

int c,t;
ll n,q;
ll a[N],x[N];//怪攻击力，坐标 
struct bravery
{
	ll b,y,r,aid;
}bra[Q];

ll sum[N];//怪攻击力前缀和 
ll fx_1,fx_0;
ll vis[N];

void gc()
{
	cin >> n >> q;
	for (int i = 1;i <= n;i++)cin >> a[i];
	for (int i = 1;i <= n;i++)cin >> x[i];
	for (int i = 1;i <= q;i++)
	{
		cin>>bra[i].b>>bra[i].y>>bra[i].r;
		bra[i].aid=i;
	}
	if (15<=c&&c<=17)
	{
		for (int i = 1;i <= n;i++)sum[i]=sum[i-1]+a[i];
		for (int i = 1;i <= n;i++)a[i]-=sum[i-1];
		for (int i = 1;i <= q;i++)
		{
			ll up;
			for (up = 1;up <= n;up++)
				if (bra[i].b<a[up]||bra[i].y+bra[i].r<x[up])break;
			cout<<bra[i].b+sum[up-1]<<" ";
		}
		cout<<"\n";
		for (int i = 1;i <= n;i++)sum[i]=0;
	}
	else
	{
		//模拟
		for (int i = 1;i <= q;i++)
		{
			ll tim=bra[i].r,now=bra[i].y,att=bra[i].b,fx=1;
			ll l=0,r=n+1;
			while (l+1<r)
			{
				ll mid = l+r>>1;
				if (x[mid]>=now)r=mid;
				else l = mid;
			}
			if (r>n)
			{
				cout<<att<<" ";
				continue;
			}
			if (tim<x[r]-now)
			{
				cout<<att<<" ";
				continue;
			}
			tim-=x[r]-now;now=r;//now由坐标变为下标 
			fx_0=1,fx_1=1;
			if (att<a[now])fx=-1;
			else att+=a[now];
			while (1)
			{
				if (fx==1)
				{
					if (now+fx_1>n)
					{
						cout<<att<<" ";
						break;
					}
					ll need = x[now+fx_1]-x[now];
					if (tim<need)
					{
						cout<<att<<" ";
						break;
					}
					tim-=need;now+=fx_1;
					if (att>=a[now])
					{
						att+=a[now];
						fx_1=1;fx_0++;
					}
					else
					{
						vis[now]++;
						if (vis[now]>n+1)
						{
							cout<<att<<" ";
							break;
						}
						fx=-1;
					}
				}
				else
				{
					if (now-fx_0<1)
					{
						cout<<att<<" ";
						break;
					}
					ll need = x[now]-x[now-fx_0];
					if (tim<need)
					{
						cout<<att<<" ";
						break;
					}
					tim-=need;now-=fx_0;
					if (att>=a[now])
					{
						att+=a[now];
						fx_0=1;fx_1++;
					}
					else
					{
						vis[now]++;
						if (vis[now]>n+1)
						{
							cout<<att<<" ";
							break;
						}
						fx=1;
					}
				}
			}
			for (int i = 1;i <= n;i++)vis[i]=0;
		}
		cout<<"\n";
	}
	return;
} 
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while (t--)gc();
	return 0;
}
