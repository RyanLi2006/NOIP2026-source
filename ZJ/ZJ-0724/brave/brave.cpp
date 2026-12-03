#include<iostream>
#include<algorithm>
using namespace std;
const int N = 1e6;
long long n,q,s[N + 5],b[N + 5],c[N + 5],lg2[N + 5],f1[N + 5][25],f2[N + 5][25];
long long a[N + 5],p[N + 5];
long long Maxb(int l,int r)
{
	int k = lg2[r - l + 1];
	return max(f1[l][k],f1[r - (1 << k) + 1][k]);
}
long long Maxc(int l,int r)
{
	int k = lg2[r - l + 1];
	return max(f2[l][k],f2[r - (1 << k) + 1][k]);
}
int workr(int l,int r,long long L,long long x,long long t)
{
	int ll = r,rr = upper_bound(p + 1,p + n + 1,t + L) - p - 1,w = r;
	if(ll >= rr) return r;
	while(ll <= rr)
	{
		int mid = (ll + rr) / 2;
		if(x - s[l - 1] >= Maxb(r,mid)) w = mid,ll = mid + 1;
		else rr = mid - 1;
	}
	return w;
}
int workl(int l,int r,long long R,long long x,long long t)
{
	int ll = lower_bound(p + 1,p + n + 1,R - t) - p,rr = l,w = l;
	if(ll >= rr) return l;
	while(ll <= rr)
	{
		int mid = (ll + rr) / 2;
		if(x + s[r] >= Maxc(mid,l)) w = mid,rr = mid - 1;
		else ll = mid + 1;
	}
	return w;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);
	lg2[1] = 0;
	for(int i = 2;i <= N;i++) lg2[i] = lg2[i / 2] + 1;
	int cid,T;
	cin >> cid >> T;
	while(T--)
	{
		cin >> n >> q;
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int i = 1;i <= n;i++) cin >> p[i];
		p[0] = -1e18;
		p[n + 1] = 1e18;
		for(int i = 1;i <= n;i++) s[i] = s[i - 1] + a[i];
		for(int i = 1;i <= n;i++) b[i] = a[i] - s[i - 1],c[i] = a[i] + s[i];
		for(int i = 1;i <= n;i++) f1[i][0] = b[i],f2[i][0] = c[i];
		for(int j = 1;j <= 20;j++)
		{
			for(int i = 1;i <= n;i++)
			{
				f1[i][j] = 0,f2[i][j] = 0;
			}
		}
		for(int j = 1;j <= 20;j++)
		{
			for(int i = 1;i <= n - (1 << j) + 1;i++)
			{
				f1[i][j] = max(f1[i][j - 1],f1[i + (1 << (j - 1))][j - 1]);
				f2[i][j] = max(f2[i][j - 1],f2[i + (1 << (j - 1))][j - 1]);
			}
		}
		while(q--)
		{
			long long x,sp,t;
			cin >> x >> sp >> t;
			int l = lower_bound(p + 1,p + n + 1,sp) - p;
			int r = l - 1;
			long long L,R; L = R = sp;
			int d = 1;
			if(p[l] - sp > t || (a[l] > x && a[r] > x))
			{
				cout << x << " ";
				continue;
			}
			if(a[l] <= x) 
			{
				r = l;
				R = p[r];
			}
			else
			{
				R = p[l];
				t = max(0ll,t - (R - L));
				L = p[r];
				l = r,d = 0;
			}
			while(1)
			{
				if(d == 1)
				{
					int rr = workr(l,r,L,x,t);
					R = p[rr + 1];
					t = max(0ll,t - (R - L));
					if(r == rr)
					{
						int ll = workl(l,r,R,x,t);
						if(l == ll) break;
					}
					r = rr;
					if(rr == n) break;
					if(t == 0) break;
					d = 0;
				}
				else
				{
					int ll = workl(l,r,R,x,t);
					L = p[ll - 1];
					t = max(0ll,t - (R - L));
					if(l == ll)
					{
						int rr = workr(l,r,L,x,t);
						if(r == rr) break;
					}
					l = ll;
					if(ll == 1) break;
					if(t == 0) break;
					d = 1;
				}
			}
			cout << x + s[r] - s[l - 1] << " ";
		}
		cout << "\n";
	}
	return 0;
}
