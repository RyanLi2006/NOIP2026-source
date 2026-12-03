#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
ll n,q;
ll b,y,r,p;
ll a[N],x[N],vis[N],v[N];
void solve()
{
	cin>>b>>y>>r;
	p=lower_bound(x+1,x+1+n,y)-x;	
	if(p==n+1){cout<<b;return;}
	r-=x[p]-y;
	if(r<0){cout<<b;return;}
	for(int i=1;i<=n;i++)vis[i]=0;
	v[0]=b;
	for(int i=1;;i++)
	{
		if(i%2==1)
		{
			while(1)
			{
				if(b>=a[p]&&vis[p]==0)b+=a[p],vis[p]=1;
				else if(b<a[p]&&vis[p]==0)
				{
					if(p==1){cout<<b;return;}
					r-=x[p]-x[p-1];
					if(r<0){cout<<b;return;}
					p--;
					break;
				}
				if(p==n){cout<<b;return;}
				r-=x[p+1]-x[p];
				if(r<0){cout<<b;return;}
				p++;
			}
		}
		else
		{
			while(1)
			{
				if(b>=a[p]&&vis[p]==0)b+=a[p],vis[p]=1;
				else if(b<a[p]&&vis[p]==0)
				{
					r-=x[p+1]-x[p];
					if(r<0){cout<<b;return;}
					p++;
					break;
				}
				if(p==1){cout<<b;return;}
				r-=x[p]-x[p-1];
				if(r<0){cout<<b;return;}
				p--;
			}
		}
		v[i]=b;
		if(i>2&&v[i]==v[i-2]){cout<<b;return;}
	}
}
void Solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--)
	{
		solve();
		if(q>0)cout<<" ";
	}
	cout<<"\n";
} 
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)Solve();
	return 0;
}

