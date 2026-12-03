#include <bits/stdc++.h>

using namespace std;

typedef long long ll;
const ll INF = 1e18;
const int N = 500005, LOGN = 19;
int lg[N],n,Q; int a[N]; ll xpos[N]; ll sum[N];
ll mx1[LOGN][N], mx2[LOGN][N]; 

ll askmx1(int l,int r)
{
	if (l>r) return -INF;
	int k=lg[r-l+1]; return max(mx1[k][l], mx1[k][r-(1<<k)+1]);
}
ll askmx2(int l,int r)
{
	if (l>r) return -INF;
	int k=lg[r-l+1]; return max(mx2[k][l], mx2[k][r-(1<<k)+1]);
}

ll work(ll b,int x,ll rst)
{
	int dir = 0;
	int dl=x, dr=x, lid=-1, rid=-1, i=-1; // 现在吃掉的位置
	bool flag = true; 
	while (true)
	{
		if (!dir) // Right 
		{
			if (i==-1) i=lower_bound(xpos,xpos+n+2,x)-xpos;
			int l=i, r=n, res=i-1;
			while (l<=r)
			{
				int mid=(l+r)>>1;
				if (askmx1(i,mid)<=b-sum[i-1]) res=mid, l=mid+1;
				else r=mid-1; 
			}
			res++;
			// res : 第一个打不过的 
			if (res == i && !flag) return b; //憋死了 
			flag = (res!=i);
			if (xpos[res] - x > rst) //走不到
			{
				int rb=upper_bound(xpos,xpos+n+2,x+rst)-xpos-1; //能走到的最远位置
				b+=sum[rb]-sum[i-1]; return b;
			}
			else //能走到，于是吃 [i,res-1] 的贡献并反向
			{
				b+=sum[res-1]-sum[i-1]; 
				rst-=xpos[res]-x; x=xpos[res]; dr=x, rid=res;
				// 回退到 dl 的位置
				if (x-dl>rst) return b; 
				rst-=x-dl; x=dl; i=lid; dir^=1;
			} 
		}
		else // Left
		{
			if (i==-1) i=upper_bound(xpos,xpos+n+2,x)-xpos-1;
			int l=1, r=i, res=i+1;
			while (l<=r)
			{
				int mid=(l+r)>>1;
				if (askmx2(mid,i)<=sum[i]+b) res=mid, r=mid-1;
				else l=mid+1;
			}
			res--;	
			// res : 第一个打不过的 
			if (res==i && !flag) return b; 
			flag = (res!=i);
			if (x - xpos[res] > rst) //走不到
			{
				int lb=lower_bound(xpos,xpos+n+2,x-rst)-xpos; //能走到的最远位置
				b+=sum[i]-sum[lb-1]; return b;
			}
			else //能走到，于是吃 [res+1,i] 的贡献并反向
			{
				b+=sum[i]-sum[res]; 
				rst-=x-xpos[res]; x=xpos[res]; dl=x, lid=res;
				// 回退到 dr 的位置
				if (dr-x>rst) return b; 
				rst-=dr-x; x=dr; i=rid; dir^=1;
			}
		}
	}
}

void solve()
{
	cin >> n >> Q;
	for (int i=1;i<=n;i++) cin >> a[i], sum[i]=sum[i-1]+a[i];
	xpos[0]=-INF; for (int i=1;i<=n;i++) cin >> xpos[i]; xpos[n+1]=INF;
	for (int i=1;i<=n;i++) mx1[0][i]=a[i]-sum[i-1], mx2[0][i]=a[i]+sum[i];
	for (int k=1;k<=lg[n];k++) 
	{
		for (int i=1;i+(1<<k)-1<=n;i++)
		{
			mx1[k][i]=max(mx1[k-1][i], mx1[k-1][i+(1<<(k-1))]);
			mx2[k][i]=max(mx2[k-1][i], mx2[k-1][i+(1<<(k-1))]);
		}
	}
	for (int _=1;_<=Q;_++)
	{
		int b,x; ll rst; 
		cin >> b >> x >> rst;
		cout << work(b,x,rst);
		if (_!=Q) cout << " ";
	}
	cout << "\n";
} 

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	lg[0]=-1; for (int i=1;i<N;i++) lg[i]=lg[i>>1]+1; 
	int c,T; cin >> c >> T;
	while (T--) solve();

	return 0;
}

/*

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/

/*



*/

