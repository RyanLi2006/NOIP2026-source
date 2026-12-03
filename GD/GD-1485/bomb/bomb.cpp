#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
const int N = 2e5 + 10;
int n,q,a[N],b[N];
vector <int> g[N];
struct SegTree
{
	int wt[N << 2],siz[N << 2];
	void upd(int p)
	{
		siz[p] = siz[p << 1 | 1];
		wt[p] = min(wt[p << 1] + wt[p << 1 | 1],siz[p]);
	}
	void build(int *A,int *B,int l = 1,int r = n,int p = 1)
	{
		if(l == r)
		{
			wt[p] = A[l],siz[p] = B[l];
			return;
		}
		int mid = (l + r) >> 1;
		build(a,b,l,mid,p << 1),build(a,b,mid + 1,r,p << 1 | 1);
		upd(p);
	}
	pair <int,int> query(int L,int R,int l = 1,int r = n,int p = 1)
	{
		if(L > R)
			return make_pair(0,0);
		if(L <= l && r <= R)
			return make_pair(wt[p],siz[p]);
		int mid = (l + r) >> 1;
		pair <int,int> lres,rres,res;
		if(L <= mid)
			lres = query(L,R,l,mid,p << 1);
		if(mid < R)
			rres = query(L,R,mid + 1,r,p << 1 | 1);
		if(lres.second && rres.second)
			res.second = rres.second,res.first = min(lres.first + rres.first,rres.second);
		else if(lres.second)
			res = lres;
		else if(rres.second)
			res = rres;
		return res;
	}
}t;
void Solve()
{
	for(int i = 1;i <= n;i++)
		g[i].clear();
	cin >> n >> q;
	for(int i = 1;i <= n;i++)
		cin >> a[i] >> b[i];
	for(int i = 1,u,v;i < n;i++)
	{
		cin >> u >> v;
		if(u > v)
			swap(u,v);
		g[u].push_back(v);
		g[v].push_back(u);
	}
	t.build(a,b);
	while(q--)
	{
		int w,r,ans = 0x7f7f7f7f;
		cin >> w >> r;
		for(int i = 1;i <= n - w + 1;i++)
			ans = min(ans,t.query(1,i - 1).first + t.query(i + w + 1,n).first);
		cout << ans << '\n';
	}
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while(T--)
		Solve();
	return 0;
}

