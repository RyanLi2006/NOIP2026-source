#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 500005,inf = 0x3f3f3f3f3f3f3f3f;
int c,T,n,q,a[N],x[N],nxt[N],pre[N],f[N<<2],sum[N];
void build(int root,int l,int r)
{
	if (l >= r)
	{
		f[root] = a[l];
		return;
	}
	int mid = (l+r)/2;
	build(root*2,l,mid);
	build(root*2+1,mid+1,r);
	f[root] = max(f[root*2],f[root*2+1]);
}
int query1(int root,int l,int r,int ql,int qr,int k)
{
	if (f[root] < k) return -1;
	if (l >= r) return l;
	int mid = (l+r)/2;
	if (qr <= mid) return query1(root*2,l,mid,ql,qr,k);
	if (ql > mid) return query1(root*2+1,mid+1,r,ql,qr,k);
	int p = query1(root*2,l,mid,ql,mid,k);
	if (p != -1) return p;
	return query1(root*2+1,mid+1,r,mid+1,qr,k);
}
int query2(int root,int l,int r,int ql,int qr,int k)
{
	if (f[root] < k) return -1;
	if (l >= r) return l;
	int mid = (l+r)/2;
	if (qr <= mid) return query2(root*2,l,mid,ql,qr,k);
	if (ql > mid) return query2(root*2+1,mid+1,r,ql,qr,k);
	int p = query2(root*2+1,mid+1,r,mid+1,qr,k);
	if (p != -1) return p;
	return query2(root*2,l,mid,ql,mid,k);
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >> c >> T;
	while (T--)
	{
		cin >> n >> q;
		for (int i = 1; i <= n; i++)
			cin >> a[i];
		for (int i = 1; i <= n; i++)
			cin >> x[i];
		a[0] = a[n+1] = inf;
		sum[0] = inf;
		x[0] = -inf,x[n+1] = inf;
		for (int i = 1; i <= n+1; i++)
			sum[i] = sum[i-1]+a[i];
		build(1,0,n+1);
		for (int i = 1; i <= n; i++)
		{
			pre[i] = query2(1,0,n+1,0,i-1,a[i]*2);
			nxt[i] = query1(1,0,n+1,i+1,n+1,a[i]*2);
		}
		while (q--)
		{
			int b,y,t;
			cin >> b >> y >> t;
			int l = lower_bound(x+1,x+n+1,y)-x-1;
			int r = l+1;
			while (1)
			{
				int now = x[r];
				t -= x[r]-y;
				if (t < 0) break;
				if (a[l] > b && a[r] > b) break;
				while (x[nxt[r]]-now <= t && a[r] <= b)
				{
					int rr = nxt[r];
					b += sum[rr-1]-sum[r-1];
					t -= x[rr]-now;
					now = x[rr];
					r = rr;
				}
			//	cout << l << ' ' << r << ' ' << b << '\n';
				if (a[r] <= b && x[nxt[r]]-now > t)
				{
					int u = upper_bound(x+1,x+n+1,now+t)-x-1;
					b += sum[u]-sum[r-1];
				//	cout << "&&&";
					break;
				}
				t -= now-y;
				now = x[l];
				t -= y-now;
				if (t < 0) break;
				while (now-x[pre[l]] <= t && a[l] <= b)
				{
					int ll = pre[l];
					b += sum[l]-sum[ll];
					t -= now-x[ll];
					now = x[ll];
					l = ll;
				}
				if (a[l] <= b && now-x[pre[l]] > t)
				{
					int u = lower_bound(x+1,x+n+1,now-t)-x;
					b += sum[l]-sum[u-1];
					break;
				}
				t -= y-now;
				if (t < 0) break;
			}
			cout << b;
			if (q) cout << ' ';
		}
		cout << '\n';
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
