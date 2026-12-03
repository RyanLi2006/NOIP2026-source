#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MAXN = 5e5+10;

int c;
int T;

int n, q;

ll a[MAXN];
ll p[MAXN];

pair<ll, ll> posi(ll b, ll pos, ll r)
{
	while(pos <= r)
	{
		int np = pos;
		while(b >= a[np] && np < r) np++;
		for(int i=pos;i<np;i++) b += a[i];
		if(b >= a[np])
		{
			b += a[np];
			pos = np+1;
		}
		else return {b, np};
	} return {b, pos};
}

pair<ll, ll> repo(ll b, ll pos, ll l)
{
	while(l <= pos)
	{
		int np = pos;
		while(b >= a[np] && np > l) np--;
		for(int i=np+1;i<=pos;i++) b += a[i];
		if(b >= a[np])
		{
			b += a[np];
			pos = np-1;
		}
		else return {b, np};
	} return {b, pos};
}

int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	cin>>c>>T;
	while(T--)
	{
		for(int i=1;i<=n;i++) a[i] = p[i] = 0;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>p[i];
		while(q--)
		{
			ll b, pos, t;
			cin>>b>>pos>>t;
			t = min(t, 2 * (p[n] - p[1]));
			int fst = lower_bound(p+1, p+n+1, pos) - p;
			if(fst > n) { cout<<b<<' '; continue;}
			t -= p[fst] - pos;
			pos = fst;
			int L = pos-1, R = pos;
			while(t >= 0)
			{
				int r = upper_bound(p+1, p+n+1, p[pos] + t) - p - 1;
				if(r < pos) break;
				auto x = posi(b, pos, r);
				b = x.first, pos = x.second;
				if(pos > r) break;
				if(L < 1) break;
				t -= (p[pos] - p[L] + p[pos] - p[R]);
				R = pos;
				pos = L;
				if(t < 0) break;
				
				int l = lower_bound(p+1, p+n+1, p[pos] - t) - p;
				if(l > pos) break;
				auto y = repo(b, pos, l);
				b = y.first, pos = y.second;
				if(pos < l) break;
				if(R > n) break;
				t -= (p[L] - p[pos] + p[R] - p[pos]);
				L = pos;
				pos = R;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
