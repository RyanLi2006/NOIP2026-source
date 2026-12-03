#include <bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define mpi make_pair
#define fi first
#define se second
#define lb(x) (x&-x)
using namespace std;
const int maxn=5e5+10;
const int maxm=2e6+10;
const int INF=1e18;
const int mod=998244353;
int c,T,n,q,a[maxn],x[maxn],s1[maxn],s2[maxn],a1[maxn],a2[maxn],b,y,t,st1[maxn][20],st2[maxn][20];
inline int ask1(int d,int k)
{
	for (int i=19;i>=0;i--) if (d+(1<<i)-1<=n&&st1[d][i]<=k) d+=(1<<i);
	return d;
}
inline int ask2(int d,int k)
{
	for (int i=19;i>=0;i--) if (d>=(1<<i)&&st2[d][i]<=k) d-=(1<<i);
	return d;
}
void solve()
{
	cin >> n >> q;
	for (int i=1;i<=n;i++) cin >> a[i];
	for (int i=1;i<=n;i++) cin >> x[i];
	x[0]=-INF,x[n+1]=INF;
	s1[0]=s2[n+1]=0;
	for (int i=1;i<=n;i++) s1[i]=s1[i-1]+a[i],a1[i]=a[i]-s1[i-1],st1[i][0]=a1[i];
	for (int i=n;i>=1;i--) s2[i]=s2[i+1]+a[i],a2[i]=a[i]-s2[i+1],st2[i][0]=a2[i];
	for (int j=1;j<=19;j++) for (int i=1;i+(1<<j)-1<=n;i++) st1[i][j]=max(st1[i][j-1],st1[i+(1<<j-1)][j-1]);
	for (int j=1;j<=19;j++) for (int i=(1<<j);i<=n;i++) st2[i][j]=max(st2[i][j-1],st2[i-(1<<j-1)][j-1]);
	while (q--)
	{
		cin >> b >> y >> t;
		int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
		if (x[r]-y>t){cout << b << " ";continue;}
		t-=x[r]-y;
		y=x[r];
		while (1)
		{
			int flg=1;
			if (r==n+1) break;
			int rr=ask1(r,b-s1[r-1]);
//			cout << r << " " << b << " " << rr << " " << t << "----------\n";
			if (x[rr]-y>t)
			{
				rr=upper_bound(x+1,x+n+1,y+t)-x-1;
				b+=max(0ll,s1[rr]-s1[r-1]);
				break;
			}
			t-=x[rr]-y;
			b+=s1[rr-1]-s1[r-1];
			flg&=(r==rr);
			r=rr;
			if (l==0) break;
			y=x[r];
			int ll=ask2(l,b-s2[l+1]);
//			cout << l << " " << b << " " << ll << " " << t << "----------\n";
			if (y-x[ll]>t)
			{
				ll=lower_bound(x+1,x+n+1,y-t)-x;
				b+=max(0ll,s2[ll]-s2[l+1]);
				break;
			}
			t-=y-x[ll];
			b+=s2[ll+1]-s2[l+1];
			flg&=(l==ll);
			l=ll;
			y=x[l];
			if (flg) break;
		}
		cout << b << " ";
	}
	cout << "\n"; 
}
signed main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> T;
	while (T--) solve();
	return 0;
}
/*
观察到折返两次要么死循环要么x2
log次折返 

0 1
3 6
2 2 2
999999976 999999983 999999990
24 -1000000000 1999999990
24 -1000000000 1999999991
24 -1000000000 2147483647
24 -1000000000 2147483648
24 -1000000000 2147483649
24 -1000000000 1000000000000000

*/
