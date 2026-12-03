#include<bits/stdc++.h>
#define fi first
#define se second
#define mkp make_pair
#define ep emplace_back
using namespace std;
using vi = vector<int>;
using pii = pair<int,int>;
const int N = 1e6 + 10;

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

namespace S17
{

int n, a[N], b[N], h[N], l[N], r[N], cur, c[N], p[N], fa[N], deg[N], hv[N], u1[N], u2[N], cd, ce, on[N];
vi g[N];
queue<int>q;

void add(int a, int x){for(;a<=n;a+=(a&-a))c[a]+=x;}
int ask(int a){int b=0;for(;a;a-=(a&-a))b+=c[a];return b;}
int ask(int l, int r){return ask(r)-ask(l-1);}

void dfs(int x, int f)
{
	l[x] = ++cur, fa[x] = f;
	for(auto j:g[x]) if(j!=f) dfs(j,x);
	r[x] = cur;
}

void ins(int x)
{
	// printf("ins %d\n", x);
	cd++, add(l[x],1), on[x] = 1;
	if(deg[x]>=2) ce += deg[x] - 2;
	for(auto j:g[x])
	{
		deg[j]++;
		if(on[j])
		{
			if(deg[j]>=3) ce++;
		}
		else
		{
			int c = 0;
			if(j==fa[x]) c = ask(n) - ask(l[x],r[x]);
			else c = ask(l[j],r[j]);
			if(c) q.push(j);
			// if(c) printf("aaaa%d\n", j);
		}
	}
}

int Main()
{
	int qq, i, u, v;
	scanf("%d%d", &n, &qq);
	for(i=1;i<=n;i++) scanf("%d%d", &a[i], &b[i]), p[i] = i;
	for(i=1;i<n;i++) scanf("%d%d", &u, &v), g[u].ep(v), g[v].ep(u);
	dfs(1,0);
	sort(&p[1],&p[n]+1,[](int s,int t){return a[s]>a[t];});
	// for(i=1;i<=n;i++) asserT(a[i]==b[i])
	for(i=1;i<=n;i++)
	{
		// printf("i %d p %d\n", i, p[i]);
		if(!on[p[i]]) ins(p[i]);
		while(!q.empty()) ins(q.front()), q.pop();
		u1[i] = cd, u2[i] = ce;
	}
	// printf("ccc %d %d\n", cd, ce);
	while(qq--)
	{
		scanf("%d%d", &u, &v);
		int L = 0, R = n, mid;
		while(L<R)
		{
			mid = (L + R + 1) >> 1;
			if(u1[mid]<=u+1&&u2[mid]<=v) L = mid;
			else R = mid - 1;
		}
		// printf("uv %d %d %d %d %d\n", u, v, L, u1[L], u2[L]);
		if(L==n) printf("0 ");
		else printf("%d ", a[p[L+1]]);
		// printf("aa\n");
	}
	printf("\n");
	for(i=1;i<=n;i++) a[i] = b[i] = h[i] = l[i] = r[i] = c[i] = p[i] = fa[i] = deg[i] = hv[i] = u1[i] = u2[i] = on[i] = 0, g[i].clear();
	cur = cd = ce = 0;
	return 0;
}

int main()
{
	int t;scanf("%d", &t);
	while(t--) Main();
	return 0;
}
}

int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c;
	scanf("%d", &c);
	if(c==17||c==18) return S17::main(), 0;
	return 0;
}