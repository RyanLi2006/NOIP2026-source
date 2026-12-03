#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=LLONG_MAX;
int c,t,n,q,now,dmg,tmr,a[500001],x[500001];
namespace solve1
{
	int l,r,dir;
	void solve()
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			cin>>dmg>>now>>tmr,dir=1,l=(r=upper_bound(x+1,x+n+1,now)-x)-1;
			while(true)
			{
				if(dir&&r>n||!dir&&l<1||min(l>=1?a[l]:inf,r<=n?a[r]:inf)>dmg) break;
				if(dir)
				{
					if(x[r]-now<=tmr)
					{
						tmr-=x[r]-now,now=x[r];
						if(a[r]<=dmg) dmg+=a[r],r++;
						else dir=!dir;
					}
					else break;
				}
				else
				{
					if(now-x[l]<=tmr)
					{
						tmr-=now-x[l],now=x[l];
						if(a[l]<=dmg) dmg+=a[l],l--;
						else dir=!dir;
					}
					else break;
				}
			}
			cout<<dmg<<' ';
		}
		cout<<'\n';
	}
}
namespace solveC
{
	int sum[500001],pre[500001];
	void solve()
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i],x[i]+=1e9,sum[i]=sum[i-1]+a[i],pre[i]=max(pre[i-1],a[i]-sum[i-1]);
		while(q--) cin>>dmg>>now>>tmr,cout<<dmg+sum[min(upper_bound(pre+1,pre+n+1,dmg)-pre,upper_bound(x+1,x+n+1,tmr+now+1e9)-x)-1]<<' ';
		cout<<'\n';
	}
}
signed main()
{
	freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		if(c>=15&&c<=17) solveC::solve();
		else solve1::solve();
	}
}
