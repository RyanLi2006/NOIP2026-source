#include<bits/stdc++.h>
using ll=long long;
using namespace std;
constexpr int N=5e5+5;
int n, q;
ll s[N], f[20][N], g[20][N], a[N], x[N];
array<ll, 4> jump_r(ll b, ll y, ll t)
{
	int at=lower_bound(x+1, x+n+1, y)-x-1, bef=at;
	ll now=y;
	for(int i=19; ~i; i--)
	{
		if(at+(1<<i)>n || x[at+(1<<i)]-now>t) continue; 
		if(b+f[i][at+1]>=0)
		{
			int ed=at+(1<<i);
			b+=s[ed]-s[at];
			t-=x[ed]-now;
			now=x[ed];
			at=ed;
		}
	}
	if(t>0 && bef!=at)
	{
		ll bef=now;
		now+=min(t, x[at+1]-now);
		t-=min(t, x[at+1]-bef);
	}
	return {b, now, t, at+1};
}
array<ll, 4> jump_l(ll b, ll y, ll t)
{
	int at=upper_bound(x+1, x+n+1, y)-x, bef=at;
	ll now=y;
	for(int i=19; ~i; i--)
	{
		if(at-(1<<i)<=0 || now-x[at-(1<<i)]>t) continue;
		if(b+g[i][at-1]>=0)
		{
			int ed=at-(1<<i);
			b+=s[at-1]-s[ed-1];
			t-=now-x[ed];
			now=x[ed];
			at=ed;
		}
	}
	if(t>0 && bef!=at)
	{
		now-=min(t, x[at]-x[at-1]);
		t-=min(t, x[at]-x[at-1]);
	}
	return {b, now, t, at-1};
}
void work(int id)
{
	cin>>n>>q;
	for(int i=1; i<=n; i++) cin>>a[i], s[i]=s[i-1]+a[i], f[0][i]=-a[i], g[0][i]=-a[i];
	for(int i=1; i<=n; i++) cin>>x[i];
	x[0]=-1e18;
	x[n+1]=1e18;
	for(int i=1; i<=19; i++)
	{
		for(int j=1; j+(1<<i)-1<=n; j++)
		{
			f[i][j]=min(f[i-1][j], f[i-1][j+(1<<i-1)]+(s[j+(1<<i-1)-1]-s[j-1]));
		}
	}
	for(int i=1; i<=19; i++)
	{
		for(int j=(1<<i); j<=n; j++)
		{
			g[i][j]=min(g[i-1][j], g[i-1][j-(1<<i-1)]+(s[j]-s[j-(1<<i-1)]));
		}
	}
	while(q--)
	{
		ll b, t, y;
		cin>>b>>y>>t;
		int c=0, op=1, l=upper_bound(x+1, x+n+1, y)-x-1, r=l+1;
		while(c<=2 && t>0)
		{
			if(op==1)
			{
				if(y!=x[r])
				{
					if(x[r]-y<=t)
					{
						t-=x[r]-y;
						y=x[r];
					}
					else
					{
						break;
					}
				}
				auto [_b, _y, _t, _r]=jump_r(b, y, t);
				r=_r;
				if(_b==b) c++;
				else c=0;
				b=_b;
				y=_y;
				t=_t;
			}
			else
			{
				if(y!=x[l])
				{
					if(y-x[l]<=t)
					{
						t-=y-x[l];
						y=x[l];
					}
					else
					{
						break;
					}
				}
				auto [_b, _y, _t, _l]=jump_l(b, y, t);
				l=_l;
				if(_b==b) c++;
				else c=0;
				b=_b;
				y=_y;
				t=_t;
			}
			op^=1;
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, T;
	cin>>c>>T;
	for(int _=1; _<=T; _++)
		work(_);
}