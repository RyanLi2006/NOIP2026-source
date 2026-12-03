#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
const int M = 1e6 + 5;
int c,t,a[N],x[N];
long long pre[N];
struct Segment_tree
{
	long long sum[N];
	int cnt = 0;
	struct node
	{
		int lson,rson;
		long long val;
	}tree[M];
	void push_up(int k1)
	{
		tree[k1].val = max(tree[tree[k1].lson].val,tree[tree[k1].rson].val);
	}
	void build_tree(int &k1,int l,int r)
	{
		k1 = ++cnt;
		if(l == r)
		{
			tree[k1].val = sum[l];
			return;
		}
		int mid = (l + r) >> 1;
		build_tree(tree[k1].lson,l,mid);
		build_tree(tree[k1].rson,mid + 1,r);
		push_up(k1);
	}
	long long query(int k1,int l,int r,int x,int y)
	{
		if(x <= l && r <= y) return tree[k1].val;
		int mid = (l + r) >> 1;
		long long s = -(1ll << 62);
		if(x <= mid) s = max(s,query(tree[k1].lson,l,mid,x,y));
		if(y > mid) s = max(s,query(tree[k1].rson,mid + 1,r,x,y));
		return s;
	}
}tr1,tr2;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	int tot = 0;
	while(t--)
	{
		tot++;
		int n,q;
		scanf("%d%d",&n,&q);
		tr1.cnt = 0;
		tr2.cnt = 0;
		for(int i = 1;i <= n;i++) scanf("%d",&a[i]);
		for(int i = 1;i <= n;i++) scanf("%d",&x[i]);
		for(int i = 1;i <= n;i++) pre[i] = pre[i - 1] + a[i];
		for(int i = 1;i <= n;i++) tr1.sum[i] = a[i] - pre[i - 1];
		for(int i = 1;i <= n;i++) tr2.sum[i] = a[i] + pre[i];
		tr1.build_tree(tr1.tree[0].lson,1,n); 
		tr2.build_tree(tr2.tree[0].lson,1,n);
		while(q--)
		{
			int b,y;
			long long rx;
			scanf("%d%d%lld",&b,&y,&rx);
			int p = lower_bound(x + 1,x + n + 1,y) - x;
			int mnl = p,mxr = p - 1;
			bool lzha = false,rzha = false;
			long long gong = b;
			bool pan = false;
			long long chu = y;
			while(1)
			{
				if(lzha && rzha) break;
				pan ^= 1;
				if(pan)
				{
					if(mxr == n) break;
					int l = mxr + 1,r = n;
					while(l < r)
					{
						int mid = (l + r) >> 1;
						mid++;
						if(tr1.query(1,1,n,mxr + 1,mid) <= gong - pre[mxr]) l = mid;
						else r = mid - 1; 
					}
					rzha = true;
					if(l == n && tr1.query(1,1,n,mxr + 1,l) <= gong - pre[mxr])
					{
						int tm = x[n] - chu;
						if(tm < rx)
						{
							gong += pre[n] - pre[mxr];
							break; 
						}
						else
						{
							chu += rx;
							int w = upper_bound(x + 1,x + n + 1,chu) - x;
							w--;
							if(w > mxr) gong += pre[w] - pre[mxr];
							break;
						}
					}
					if(tr1.query(1,1,n,mxr + 1,l) <= gong - pre[mxr]) 
					{
						lzha = false;
						long long tm = x[l + 1] - chu;
						if(tm < rx) rx -= tm;
						else
						{
							chu += rx;
							int w = upper_bound(x + 1,x + n + 1,chu) - x;
							w--;
							if(w == l + 1) gong += pre[l] - pre[mxr]; 
							else if(w > mxr) gong += pre[w] - pre[mxr];
							break;
						}
						gong += pre[l] - pre[mxr];
						chu = x[l + 1];
						mxr = l;
					}
					else
					{
						rx -= x[mxr + 1] - chu;
						if(rx < 0) break;
						chu = x[mxr + 1];
					}
				}
				else
				{
					if(mnl == 1) break;
					int l = 1,r = mnl - 1;
					while(l < r)
					{
						int mid = (l + r) >> 1;
						if(tr2.query(1,1,n,mid,mnl - 1) <= gong + pre[mnl - 1]) r = mid;
						else l = mid + 1;
					}
					lzha = true;
					if(r == 1 && tr2.query(1,1,n,r,mnl - 1) <= gong + pre[mnl - 1])
					{
						int tm = chu - x[1];
						if(tm < rx)
						{
							gong += pre[mnl - 1] - pre[0];
							break; 
						}
						else
						{
							chu -= rx;
							int w = lower_bound(x + 1,x + n + 1,chu) - x;
							if(w < mnl) gong += pre[mnl - 1] - pre[w - 1];
							break;
						}
					}
					if(tr2.query(1,1,n,r,mnl - 1) <= gong + pre[mnl - 1]) 
					{
						rzha = false;
						int tm = chu - x[r - 1];
						if(tm < rx) rx -= tm;
						else
						{
							chu -= rx;
							int w = lower_bound(x + 1,x + n + 1,chu) - x;
							if(w == r - 1) gong += pre[mnl - 1] - pre[r - 1];
							else if(w < mnl) gong += pre[mnl - 1] - pre[w - 1];
							break;
						}
						gong += pre[mnl - 1] - pre[r - 1];
						chu = x[r - 1];
						mnl = r;
					}
					else
					{
						rx -= chu - x[r - 1];
						if(rx < 0) break;
						chu = x[r - 1];
					}
				}
			}
			printf("%lld ",gong);
		}
		puts("");
	}
	return 0;
} 
