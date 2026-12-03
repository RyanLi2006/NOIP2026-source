#include<bits/stdc++.h>
using namespace std;
#define debug cout << "debug" << endl
typedef long long ll;
const int N = 5e5 + 10;
int n,q;
ll X[N],a[N],s[N];
void solve()
{
	cin >> n >> q;
	for(int i = 1;i <= n;++i) cin >> a[i],s[i] = s[i - 1] + a[i];
	for(int i = 1;i <= n;++i) cin >> X[i];
	while(q--)
	{
		ll b,y,t;
		cin >> b >> y >> t;
		int st = lower_bound(X + 1,X + n + 1,y) - X;
		if(X[st] - y > t || st > n)
		{
			cout << b << ' ';
			continue;
		}
		t -= X[st] - y;
		int l = st - 1,r = st,cur = st;
		bool flag;
		if(b >= a[st]) b += a[st],r = st + 1,flag = 1;
		else flag = 0;
		while(t >= 0 && (a[l] <= b || a[r] <= b))
		{
			if(flag)
			{
				while(r <= n)
				{
					t -= abs(X[r] - X[cur]);
					if(t < 0) break;
					cur = r;
					if(b >= a[r]) b += a[r],++r;
					else break;
				}
				if(r > n) break;
			}
			else
			{
				while(l >= 1)
				{
					t -= abs(X[l] - X[cur]);
					if(t < 0) break;
					cur = l;
					if(b >= a[l]) b += a[l],--l;
					else break;
				}
				if(l < 1) break;
			}
			flag ^= 1;
		}
		if(q != 0) cout << b << ' ';
		else cout << b;
	}
	cout << '\n';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	
	int C,T;
	cin >> C >> T;
	while(T--) solve();
	return 0;
}
