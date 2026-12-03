#include <bits/stdc++.h>
#define int long long
using namespace std;

int testid,test,n,q,a[500005],x[500005],s[500005],Lval[500005][19],Rval[500005][19],lg[500005];

inline int queryL(int l,int r)
{
	int len = lg[r-l+1];
	return max(Lval[l][len],Lval[r-(1<<len)+1][len]);
}

inline int queryR(int l,int r)
{
	int len = lg[r-l+1];
	return max(Rval[l][len],Rval[r-(1<<len)+1][len]);
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> testid >> test;
	while (test--)
	{
		cin >> n >> q;
		for (int i = 1;i <= n;i++) cin >> a[i],s[i] = s[i-1]+a[i];
		for (int i = 1;i <= n;i++) cin >> x[i];
		for (int i = 1;i <= n;i++) Lval[i][0] = 2*s[i]-s[i-1],Rval[i][0] = s[i]-2*s[i-1];
		for (int i = 2;i <= n;i++) lg[i] = lg[i>>1]+1;
		for (int i = 1;i <= 18;i++)
		{
			for (int j = 1;j+(1<<i)-1 <= n;j++)
			{
				Lval[j][i] = max(Lval[j][i-1],Lval[j+(1<<(i-1))][i-1]);
				Rval[j][i] = max(Rval[j][i-1],Rval[j+(1<<(i-1))][i-1]);
			}
		}
		int now,pos,tim;
		while (q--)
		{
			cin >> now >> pos >> tim;
			int R = upper_bound(x+1,x+n+1,pos)-x,L = R-1,f = 1;
			bool flag = false;
			while (true)
			{
				if (f)
				{
					int l = R,r = n,mid,ans = n+1;
					while (l <= r)
					{
						mid = (l+r)>>1;
						if (now-s[R-1] < queryR(R,mid)) ans = mid,r = mid-1;
						else l = mid+1;
					}
					if (ans > n)
					{
						int to = upper_bound(x+1,x+n+1,pos+tim)-x-1;
						if (to >= R) now += s[to]-s[R-1];
						break;
					}
					else
					{
						if (ans == R && flag) break;
						if (x[ans]-pos <= tim)
						{
							tim -= x[ans]-pos,pos = x[ans];
							now += s[ans-1]-s[R-1],R = ans;
							flag = true;
						}
						else
						{
							int to = upper_bound(x+1,x+n+1,pos+tim)-x-1;
							if (to >= R) now += s[to]-s[R-1];
							break;
						}
					}
				}
				else
				{
					int l = 1,r = L,mid,ans = 0;
					while (l <= r)
					{
						mid = (l+r)>>1;
						if (now+s[L] < queryL(mid,L)) ans = mid,l = mid+1;
						else r = mid-1;
					}
					if (ans < 1)
					{
						int to = lower_bound(x+1,x+n+1,pos-tim)-x;
						if (to <= L) now += s[L]-s[to-1];
						break;
					}
					else
					{
						if (ans == L && flag) break;
						if (pos-x[ans] <= tim)
						{
							tim -= pos-x[ans],pos = x[ans];
							now += s[L]-s[ans],L = ans;
							flag = true;
						}
						else
						{
							int to = lower_bound(x+1,x+n+1,pos-tim)-x;
							if (to <= L) now += s[L]-s[to-1];
							break;
						}
					}
				}
				f ^= 1;
			}
			cout << now << ' ';
		}
		cout << '\n';
	}
	return 0;
}
