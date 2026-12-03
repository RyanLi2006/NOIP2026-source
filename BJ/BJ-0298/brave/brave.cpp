#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5e5+7;
const ll INF=LONG_LONG_MAX;
ll C,T;
ll n,q;
ll a[N],x[N]={};
ll b,y,r;
ll pre[N],nxt[N],pre1[N],nxt1[N];
bool vis[N];
void work(ll b,ll y,ll r)
{
	ll p=(lower_bound(x+1,x+n+1,y)-x);
	if(y>x[n]||(x[p]-y)>r)
	{
		cout<<b<<' ';
		return;
	}
	r-=(x[p]-y);
	bool f=1;
	vector<ll> s;
	while(r>=0)
	{
		if(s.size()>=4&&s[s.size()-1]==s[s.size()-3]&&s[s.size()-2]==s[s.size()-4])
		{
			break;
		}
		if(b>=a[p])
		{
			b+=a[p];
			nxt[pre[p]]=nxt[p];
			pre[nxt[p]]=pre[p];
			if(f)
			{
				if(nxt[p]==INF)
				{
					cout<<b<<' ';
					return;
				}
				r-=(x[nxt[p]]-x[p]);
				p=nxt[p];
			}
			else
			{
				if(pre[p]==INF)
				{
					cout<<b<<' ';
					return;
				}
				r-=(x[p]-x[pre[p]]);
				p=pre[p];
			}
		}
		else
		{
			s.push_back(p);
			if(f)
			{
				if(pre[p]==INF)
				{
					cout<<b<<' ';
					return;
				}
				r-=(x[p]-x[pre[p]]);
				p=pre[p];
			}
			else
			{
				if(nxt[p]==INF)
				{
					cout<<b<<' ';
					return;
				}
				r-=(x[nxt[p]]-x[p]);
				p=nxt[p];
			}
			f=!f;
		}
	}
	cout<<b<<' ';
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(ll i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(ll i=1;i<=n;i++)
		{
			cin>>x[i];
			if(i>=2)
			{
				pre1[i]=pre[i]=i-1;
			}
			nxt1[i-1]=nxt[i-1]=i;
		}
		pre1[1]=pre[1]=INF;
		nxt1[n]=nxt[n]=INF;
		for(ll i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			memset(vis,0,sizeof(vis));
			work(b,y,r);
			for(ll i=1;i<=n;i++)
			{
				nxt[i]=nxt1[i];
				pre[i]=pre1[i];
			}
		}
		cout<<endl;
	}
	return 0;
}
