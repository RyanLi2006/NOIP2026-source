#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,V,a[500005],x[500005],pre[500005],nxt[500005],mx[500005],sum[500005],mx2[500005];
void del(int pos)
{
	nxt[pre[pos]] = nxt[pos];
	pre[nxt[pos]] = pre[pos];	
}
int Find(int now,int val,int ti,int d)
{
	int L,R,ans = now;
	if(d)
	{
		L = now+1,R = n;
		while(L <= R)
		{
			int mid = (L+R) >> 1;
			if(val >= mx[mid]-sum[now-1] && x[mid]-x[now] <= ti)
			{
				ans = mid;
				L = mid+1;
			}
			else R = mid-1;
		}
	}
	else
	{
		L = 1,R = now-1;
		while(L <= R)
		{
			int mid = (L+R) >> 1;
			if(val >= mx2[mid]-sum[now] && x[now]-x[mid] <= ti)
			{
				ans = mid;
				R = mid-1;
			}
			else L = mid+1;
		}	
	}
	return ans;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> q;
		V = 0;
		for(int i = 1;i <= n;i++) cin >> a[i],V = max(V,a[i]);
		for(int i = 1;i <= n;i++) cin >> x[i];
		for(int i = 1;i <= n;i++) sum[i] = sum[i-1]+a[i];
		for(int i = 1;i <= n;i++) mx[i] = max(mx[i-1],a[i]-sum[i-1]);
		for(int i = 1;i <= n;i++) mx2[i] = max(mx2[i-1],a[i]-sum[i]);
		while(q--)
		{
			int b,y,r;
			cin >> b >> y >> r;
			if(c <= 12)
			{
				for(int i = 1;i <= n;i++) pre[i] = i-1,nxt[i] = i+1;
				int d = 1,now = upper_bound(x+1,x+n+1,y)-x;
				r -= x[now]-y;
				if(r < 0)
				{
					cout << b << " ";
					continue; 
				}
				int tot = 0;
				while(true)
				{
					if(r < 0 || now < 1 || now > n || tot > 1) break;
					if(b >= V)
					{
						if(d) b += sum[Find(now,b,r,1)]-sum[now-1];
						else b += sum[now]-sum[Find(now,b,r,0)-1]; 
						break;
					} 
					if(b >= a[now])
					{
						b += a[now];
						tot = 0;
						del(now);
					}
					else
					{
						tot++;
						d = !d;
					}
					if(d)
					{
						r -= x[nxt[now]]-x[now];
						now = nxt[now];
					}
					else
					{
						r -= x[now]-x[pre[now]];
						now = pre[now];
					}
				}
				cout << b << " ";
			}
			else
			{
				int L = 1,R = n,ans = 0;
				while(L <= R)
				{
					int mid = (L+R) >> 1;
					if(b >= mx[mid] && x[mid]-y <= r)
					{
						ans = mid;
						L = mid+1;
					}
					else R = mid-1;
				}
				cout << b+sum[ans] << " ";
			}
		}
		cout << "\n";
	}
	return 0;
} 
