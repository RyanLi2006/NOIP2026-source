#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
ll a[N],x[N],t[N],vis[N];

void solve()
{
	int n,q;
	cin >> n >> q;
	for (int i=1;i<=n;i++) cin >> t[i];
	for (int i=1;i<=n;i++) cin >> x[i];
	for (int i=1;i<=q;i++)
	{
		ll b,y,r;
		cin >> b >> y >> r;
		
		bool dir=0;
		ll cur=upper_bound(x+1,x+1+n,y)-x,pos;
		pos=x[cur];
		for (int i=1;i<=n;i++)
		{
			vis[i]=0;
			a[i]=t[i];
		}
			
		while (r-abs(pos-y)>=0)
		{
			if (cur>n) break;
			if (vis[cur]==b) break;
			
			r-=abs(pos-y);
			if (b>=a[cur])
			{
				b+=a[cur];
				a[cur]=0;
			}
			else dir=!dir;
			vis[cur]=b;
			
			y=pos;
			if (!dir) cur=upper_bound(x+1,x+1+n,y)-x;
			else cur=lower_bound(x+1,x+1+n,y)-x-1;
			pos=x[cur];
		}
		cout << b << " ";
	}
	cout << "\n";
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int c,t;
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
