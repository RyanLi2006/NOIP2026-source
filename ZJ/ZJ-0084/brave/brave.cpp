#include <bits/stdc++.h>
#define int long long
using namespace std;
const int CN = 5e5+5,inf = 0x3f3f3f3f3f3f3f3f;
int c,t,n,q,b,y,A,lst,L,R,l,r,xL,xR,mid,a[CN],sum[CN],x[CN],mx1[CN][21],mx2[CN][21],lg[CN];
bool flag;
int query1(int l,int r)
{
	int i = lg[r-l+1];
	return max(mx1[l][i],mx1[r-(1<<i)+1][i]);
}
int query2(int l,int r)
{
	int i = lg[r-l+1];
	return max(mx2[l][i],mx2[r-(1<<i)+1][i]);
}
#undef int
int main()
#define int long long
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for (int i = 2;i < CN;i++)
		lg[i] = lg[i>>1]+1;
	cin >> c >> t;
	while (t--)
	{
		cin >> n >> q;
		for (int i = 1;i <= n;i++)
			cin >> a[i];
		for (int i = 1;i <= n;i++)
			cin >> x[i];
		a[0] = a[n+1] = 0;
		x[0] = -inf;
		x[n+1] = inf;
		for (int i = 1;i <= n;i++)
		{
			sum[i] = sum[i-1]+a[i];
			mx1[i][0] = a[i]-sum[i-1];
			mx2[i][0] = a[i]+sum[i];
		}
		for (int j = 1;j <= 20;j++)
			for (int i = 1;i+(1<<j)-1 <= n;i++)
			{
				mx1[i][j] = max(mx1[i][j-1],mx1[i+(1<<j-1)][j-1]);
				mx2[i][j] = max(mx2[i][j-1],mx2[i+(1<<j-1)][j-1]);
			}
		while (q--)
		{
			cin >> b >> y >> A;
			R = lower_bound(x+1,x+n+1,y)-x;
			L = R-1;
			xL = xR = y;
			while (1)
			{
				flag = 0;
				l = R,r = n;
				while (l <= r)
				{
					mid = (l+r>>1);
					if (query1(R,mid) <= b-sum[L] && A >= x[mid]-xL)
						l = mid+1;
					else
						r = mid-1;
				}
				if (l != R)
				{
					R = l;
					flag = 1;
				}
				xR = x[R];
				A -= xR-xL;
				if (A <= 0)
					break;
				l = 1,r = L;
				while (l <= r)
				{
					mid = (l+r>>1);
					if (query2(mid,L) <= b+sum[R-1] && A >= xR-x[mid])
						r = mid-1;
					else
						l = mid+1;
				}
				if (r != L)
				{
					L = r;
					flag = 1;
				}
				xL = x[L];
				A -= xR-xL;
				if (A <= 0 || !flag)
					break;
			}
			cout << b+sum[R-1]-sum[L];
			if (q)
				cout << ' ';
		}
		cout << '\n';
	}
	return 0;
}