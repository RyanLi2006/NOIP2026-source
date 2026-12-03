#include <bits/stdc++.h>
#define ll long long
#define pb push_back
using namespace std;
const int N=5e5+10;
int id,t,n,q,a[N],x[N],y;
ll c,b[N],w;
struct node {
	int r;
	ll b,y;
};
vector<node> br[N],bl[N];
node findr(int x) {
	int l=0,r=br[x].size()-1;
	while (l<r)
	{
		int mid=l+r+1>>1;
		if (br[x][mid].b<=c) l=mid;
		else r=mid-1;
	}
	return br[x][l];
} 
node findl(int x) {
	int l=0,r=bl[x].size()-1;
	while (l<r)
	{
		int mid=l+r+1>>1;
		if (bl[x][mid].b<=c) l=mid;
		else r=mid-1;
	}
	return bl[x][l];
}
void solve() {
	for (int i=1;i<=n;i++) bl[i].clear(),br[i].clear();
	cin>>n>>q;
	for (int i=1;i<=n;i++) cin>>a[i],b[i]=b[i-1]+a[i];
	for (int i=1;i<=n;i++) cin>>x[i];
	for (int i=n;i>=1;i--)
	{
		ll now=0;
		int to=i;
		for (auto &j:br[i+1])
		{
			if (j.b<=2*a[i]) now=j.y,to=j.r;
		}
		node t;t.r=to,t.b=a[i],t.y=now+a[i];
		br[i].pb(t);
		for (auto &j:br[i+1])
		{
			if (j.b>2*a[i])
			{
				node t;t.r=j.r,t.b=j.b-a[i],t.y=j.y+a[i];
				br[i].pb(t);
			}
		}
	}
	for (int i=1;i<=n;i++)
	{
		ll now=0;
		int to=i;
		for (auto &j:bl[i-1])
		{
			if (j.b<=2*a[i]) now=j.y,to=j.r;
		}
		node t;t.r=to,t.b=a[i],t.y=now+a[i];
		bl[i].pb(t);
		for (auto &j:bl[i-1])
		{
			if (j.b>2*a[i])
			{
				node t;t.r=j.r,t.b=j.b-a[i],t.y=j.y+a[i];
				bl[i].pb(t);
			}
		}
	}
	while (q--)
	{
		cin>>c>>y>>w;
		int nowr=upper_bound(x+1,x+n+1,y)-x,nowl=nowr-1,now=y;
		while ((nowl && c>=a[nowl]) || (nowr<=n && c>=a[nowr]))
		{
			if (nowr<=n && c>=a[nowr] && w>=abs(x[nowr]-now))
			{
				node cnt=findr(nowr);
				if (w>=abs(x[cnt.r]-now))
				{
					w-=abs(x[cnt.r]-now),now=x[cnt.r],nowr=cnt.r+1,c+=cnt.y;
					if (nowr==n+1 || w<=abs(now-x[nowr])) break;
					w-=abs(x[nowr]-now),now=x[nowr];
				}
				else
				{
					int l=nowr,r=cnt.r;
					while (l<r)
					{
						int mid=l+r+1>>1;
						if (abs(x[mid]-now)<=w) l=mid;
						else r=mid-1;
					}
					c+=b[l]-b[nowr-1];
					break;
				}
			}
			else if (c<a[nowr] || w<abs(x[nowr]-now))
			{
				if (w>=abs(x[nowr]-now)) w-=abs(x[nowr]-now),now=x[nowr];
				else break;
			}
			if (nowr==n+1) break;
			if (nowl && c>=a[nowl] && w>=abs(x[nowl]-now))
			{
				node cnt=findl(nowl);
				if (w>=abs(x[cnt.r]-now))
				{
					w-=abs(x[cnt.r]-now),now=x[cnt.r],nowl=cnt.r-1,c+=cnt.y;
					if (!nowl || w<=abs(now-x[nowl])) break;
					w-=abs(x[nowl]-now),now=x[nowl];
				}
				else
				{
					int l=cnt.r,r=nowl;
					while (l<r)
					{
						int mid=l+r>>1;
						if (abs(x[mid]-now)<=w) r=mid;
						else l=mid+1;
					}
					c+=b[nowl]-b[r-1];
					break;
				}
			}
			else if (c<a[nowl] || w<abs(x[nowl]-now))
			{
				if (w>=abs(x[nowl]-now)) w-=abs(x[nowl]-now),now=x[nowl];
				else break;
			}
			if (!nowl) break;
		}
		cout<<c;
		if (q) cout<<' ';
	}
	cout<<'\n';
}
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>id>>t;
	while (t--) solve();
	return 0;
} 
