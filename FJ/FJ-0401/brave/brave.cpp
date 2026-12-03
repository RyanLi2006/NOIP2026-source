#include<iostream>
#include<cstdio>
#include<cstring>
using namespace std;
typedef long long ll;
const ll N = 5e5+10,M = 1e7+10;
ll c,t,a[N],x[N],ans[M];
ll n,q;
void solve()
{
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	memset(ans,0,sizeof(ans));
	cin>>n>>q;
	for(int i = 1;i <= n;i++) cin>>a[i];
	for(int i = 1;i <= n;i++) cin>>x[i];
	while(q--)
	{
		ll b,y,tr;
		cin>>b>>y>>tr;
		if(ans[y]) 
		{
			cout<<ans[y]<<" ";
			continue;
		}
		ll pos = -1,xl=1,xr=n;
		while(xl <= xr)
		{
			ll xmid = xl + ((xr-xl)>>1);
			if(x[xmid] > y) pos = xmid,xr = xmid-1;
			else xl = xmid+1;
		}
		if(pos == -1)
		{
			ans[y] = b;
			cout<<b<<" ";
			continue;
		}
		ll l = pos,r = pos;
		while(tr)
		{
			tr -= (x[l] - y);
			if(l > n) break;
			y = x[l];
			if(tr < 0) 
			{
				tr = 0;
				break;
			}
			if(a[l] > b) break;
			b += a[l];
			l++;
		}
		if(l >= n)
		{
			cout<<b<<" ";
			continue;
		}
		while(tr)
		{
			r--;
			if(r < 0) break;
			tr -= abs(y-x[r]);
			y = x[r];
			if(tr < 0)
			{
				tr = 0;
				break;
			}
			if(a[r] > b) break;
			b += a[r];
		}
		ans[y] = b;
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
a1	a2	a3	a4
s1	s2	s3	s4


	s = i:x[i] < y
1	b+s(i:max(x[i]-y <= t))-s(s)


			-5	-2	1	4	7	9
			5	6	8	5	7	1
			5	11	19	24	31	32
(6,0,10):6		12			
	
*/
