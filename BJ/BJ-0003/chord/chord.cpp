#include<bits/stdc++.h>
#define fi first
#define se second
#define mkp make_pair
#define ep emplace_back
#define int long long
using namespace std;
using vi = vector<int>;
using pii = pair<int,int>;

template<typename T> void rd(T &x)
{
	x = 0;bool f = false;
	char ch = getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f = true;
		ch = getchar();
	}
	while('0'<=ch&&ch<='9') x = (x << 3) + (x << 1) + ch - '0', ch = getchar();
	if(f) x = -x;
}

int Main()
{
	int a, b, ans = 1e18;
	scanf("%lld%lld", &a, &b);
	if(a>b) swap(a,b);
	int t = b - a, i;
	for(i=1;i*i<=t;i++) if(t%i==0)
	{
		int u = (a + i - 1) / i * i, v = (b + i - 1) / i * i;
		ans = min(ans,u*v/i);
		int j = t / i;
		u = (a + j - 1) / j * j, v = (b + j - 1) / j * j;
		ans = min(ans,u*v/j);
	}
	if(a==b) ans = a;
	printf("%lld\n", ans);
	return 0;
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c, t;
	scanf("%lld%lld", &c, &t);
	while(t--) Main();
	return 0;
}