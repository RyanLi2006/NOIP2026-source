#include<bits/stdc++.h>
#define fi first
#define se second
#define mkp make_pair
#define ep emplace_back
#define int long long
using namespace std;
using vi = vector<int>;
using pii = pair<int,int>;
const int N = 5010, mod = 1e9 + 7;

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

queue<vi>q;
set<vi>S;
int a[N], pw[100];

int Main()
{
	int n, p, i, j, k, l, ans = 0;
	scanf("%lld%lld", &n, &p);
	for(i=1;i<=n;i++) scanf("%lld", &a[i]);
	for(i=pw[0]=1;i<=n*n;i++) pw[i] = pw[i-1] * p % mod;
	vi v;v.clear();
	for(i=1;i<=n;i++) v.ep(a[i]);
	q.push(v), S.insert(v);
	while(!q.empty())
	{
		vi v = q.front();q.pop();
		int t = 0;
		for(i=0;i<n;i++) t += v[i];
		ans = (ans + pw[t]) % mod;
		for(i=1;i<=n;i++) for(j=i;j<=n;j++)
		{
			for(k=i;k<=j;k++)
			{
				vi nv = v;
				for(l=i;l<=j;l++) nv[l-1] = k;
				if(!S.count(nv)) S.insert(nv), q.push(nv);
			}
		}
	}
	printf("%lld\n", ans);
	S.clear();
	return 0;
}

signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c, t;
	scanf("%lld%lld", &c, &t);
	while(t--) Main();
	return 0;
}