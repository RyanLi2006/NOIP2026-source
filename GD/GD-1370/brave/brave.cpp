#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5;
ll n,m,q,b,y,t,a[N+5],x[N+5],qi[N+5],f[4*N+5];
vector<ll>z; 
void pushup(int now)
{
	f[now]=min(f[now<<1],f[now<<1|1]);
}
void build(int l,int r,int now)
{
	f[now]=n+1;
	if(l==r) return;
	int mid=(l+r)>>1;
	build(l,mid,now<<1);
	build(mid+1,r,now<<1|1);
}
void update(int l,int r,int now,int x,int y)
{
	if(l==r){f[now]=y;return;
	}
	int mid=(l+r)>>1;
	if(x<=mid) update(l,mid,now<<1,x,y);
	else update(mid+1,r,now<<1|1,x,y);
	pushup(now);
}
int query(int l,int r,int now,int x,int y)
{
	if(x<=l&&r<=y) return f[now];
	int mid=(l+r)>>1,ans=n+1;
	if(x<=mid) ans=min(ans,query(l,mid,now<<1,x,y));
	if(y>mid) ans=min(ans,query(mid+1,r,now<<1|1,x,y));
	return ans;
}
void query1()
{
	cin>>b>>y>>t;
	int now=lower_bound(x+1,x+n+1,y)-x;
	if(now==n+1){cout<<b<<' ';return;
	}
	int l=now-1,r=now,fx=1;
	while(!((fx&&r==n+1)||(!fx&&!l)))
	{
		if(fx)
		{
			t-=(x[r]-y);y=x[r];
			if(t<0) break;
			if(b<a[r])
			{
				fx=0;t-=(y-x[l]);y=x[l];
				if(t<0) break;
				if(b<a[l]) break;
				b+=a[l];l--;
			}
			else b+=a[r],r++;
		}
		else
		{
			t-=(y-x[l]);y=x[l];
			if(t<0) break;
			if(b<a[l])
			{
				fx=1;t-=(x[r]-y);y=x[r];
				if(t<0) break;
				if(b<a[r]) break;
				b+=a[r];r++;
			}
			else b+=a[l],l--;
		}
	}
	cout<<b<<' ';
}
void query2()
{
	cin>>b>>y>>t;
	int now=lower_bound(x+1,x+n+1,y)-x;
	if(now==n+1){cout<<b<<' ';return;
	}
	int l=now-1,r=now,fx=1;
	while(!((fx&&r==n+1)||(!fx&&!l)))
	{
		if(b>=30)
		{
			if(fx)
			{
				int to=upper_bound(x+1,x+n+1,y+t)-x-1;
				b+=(qi[to]-qi[r-1]);
			}
			else
			{
				int to=lower_bound(x+1,x+n+1,y-t)-x;
				b+=(qi[l]-qi[to-1]);
			}
			break;
		}
		if(fx)
		{
			t-=(x[r]-y);y=x[r];
			if(t<0) break;
			if(b<a[r])
			{
				fx=0;t-=(y-x[l]);y=x[l];
				if(t<0) break;
				if(b<a[l]) break;
				b+=a[l];l--;
			}
			else b+=a[r],r++;
		}
		else
		{
			t-=(y-x[l]);y=x[l];
			if(t<0) break;
			if(b<a[l])
			{
				fx=1;t-=(x[r]-y);y=x[r];
				if(t<0) break;
				if(b<a[r]) break;
				b+=a[r];r++;
			}
			else b+=a[l],l--;
		}
	}
	cout<<b<<' ';
}
void query3()
{
	cin>>b>>y>>t;
	t-=(x[1]-y);y=x[1];
	if(t<0){cout<<b<<' ';return;
	}
	int re=upper_bound(x+1,x+n+1,y+t)-x-1,re2=query(1,m,1,upper_bound(z.begin(),z.end(),b)-z.begin()+1,m)-1;
	cout<<b+qi[min(re,re2)]<<' ';
}
void solve1()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--) query1();
	cout<<'\n';
}
void solve2()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],qi[i]=qi[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--) query2();
	cout<<'\n';
}
void solve3()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i],qi[i]=qi[i-1]+a[i],z.push_back(a[i]-qi[i-1]);
	sort(z.begin(),z.end());
	z.erase(unique(z.begin(),z.end()),z.end());
	m=z.size();build(1,m,1);
	for(int i=1;i<=n;i++) update(1,m,1,lower_bound(z.begin(),z.end(),a[i]-qi[i-1])-z.begin()+1,i);
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--) query3();
	cout<<'\n';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,_=1;cin>>c>>_;
	while(_--)
	{
		if(10<=c&&c<=12) solve2();
		else if(15<=c&&c<=17) solve3();
		else solve1();
	}
	return 0;
}//NOIP2026 RP++
