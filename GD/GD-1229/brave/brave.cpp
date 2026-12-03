#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,a[500005],x[500005],b,y,r,p,cnt,d,ls;
int num[500005],pre[500005],nxt[500005];
int ans[50005][35];
int ssolve()
{
	d=1;ls=0;
	p=upper_bound(x+1,x+n+1,y)-x;
	cnt=x[p]-y;
	if(cnt>r) return b;
	for(int i=0;i<=n+1;i++) num[i]=i,pre[i]=i-1,nxt[i]=i+1;
	pre[0]=-1,nxt[n+1]=-1;
	while(1)
	{
		//cout<<p<<" "<<cnt<<" ";
		//cout.flush();
		if(a[p]<=b)
		{
			b+=a[p];
			if(d==1)
			{
				cnt+=x[nxt[p]]-x[p];
				if(cnt>r) return b;
				nxt[pre[p]]=nxt[p];
				pre[nxt[p]]=pre[p];
				p=nxt[p];
			}
			else
			{
				cnt+=x[p]-x[pre[p]];
				if(cnt>r) return b;
				pre[nxt[p]]=pre[p];
				nxt[pre[p]]=nxt[p];
				p=pre[p];
			}
			ls=0;
		}
		else
		{
			if(++ls==2) return b;
			d=(d==0?1:0);
			if(d==1)
			{
				cnt+=x[nxt[p]]-x[p];
				if(cnt>r) return b;
				p=nxt[p];
			}
			else
			{
				cnt+=x[p]-x[pre[p]];
				if(cnt>r) return b;
				p=pre[p];
			}
		}
	}
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	x[0]=-1e18,x[n+1]=1e18;
	while(q--)
	{
		cin>>b>>y>>r;
		cout<<ssolve()<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
