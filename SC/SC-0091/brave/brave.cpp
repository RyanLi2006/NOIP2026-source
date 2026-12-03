#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mxn=5e5+114;
const int bitsz=20;
int n,Q,a[mxn],r[mxn],s[mxn],suf[mxn];
int st[2][mxn][bitsz];
inline int qry(int q,int l,int r)
{
	int p=__lg(r-l+1);
	return min(st[q][l][p],st[q][r-(1<<p)+1][p]);
}
void solve()
{
	cin>>n>>Q;
	for (int i=1;i<=n;i++) cin>>a[i],s[i]=s[i-1]+a[i],st[0][i][0]=s[i-1]-a[i];
	for (int i=1;i<=n;i++) cin>>r[i];
	suf[n+1]=0;
	for (int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i],st[1][i][0]=suf[i+1]-a[i];
	for (int p=0;p<2;p++)
		for (int k=1;k<bitsz;k++)
			for (int i=1;i+(1<<k)-1<=n;i++)
				st[p][i][k]=min(st[p][i][k-1],st[p][i+(1<<(k-1))][k-1]);
	for (int b,y,t;Q--;)
	{
		cin>>b>>y>>t;//攻击力，坐标，时长
		int pr=lower_bound(r+1,r+1+n,y)-r;
		int pl=pr-1;
		int lst=0;
		t-=r[pr]-y;
		while (1)
		{
			lst=b;
			if (t<0) break;
			if (pr>n) break;
			if (a[pr]<=b)
			{
				int L=pr,R=n,des=pr-1;
				while (L<=R)
				{
					int mid=(L+R)/2;
					if (qry(0,pr,mid)+b-s[pr-1]>=0&&r[mid]-r[pr]<=t)
					{
						des=mid; L=mid+1;
					}
					else R=mid-1;
				}
				if (des!=pr-1)
				{
					if (des==n)
					{
						b+=(s[des]-s[pr-1]);
						break;
					}
					else
					{
						t-=r[des+1]-r[pr];
						b+=s[des]-s[pr-1];
						pr=des+1;
						t-=r[pr]-r[pl];
						if (t<0) break;
					}
				}
			}
			else t-=r[pr]-r[pl];
			if (pl==0) break;
			if (a[pl]<=b)
			{
				int L=1,R=pl,des=pl+1;
				while (L<=R)
				{
					int mid=(L+R)/2;
					if (qry(1,mid,pl)-suf[pl+1]+b>=0&&r[pl]-r[mid]<=t)
					{
						des=mid; R=mid-1;
					}
					else L=mid+1;
				}
				if (des!=pl+1)
				{
					if (des==1)
					{
						b+=s[pl]-s[des-1];
						break;
					}
					else
					{
						b+=s[pl]-s[des-1];
						t-=r[pl]-r[des-1];
						pl=des-1;
						t-=r[pr]-r[pl];
						if (t<0) break;
					}
				}
			}
			else t-=r[pr]-r[pl];
			if (b==lst) break;
		}
		cout<<b<<" \n"[Q==0];
	}
}
signed main()
{
	cin.tie(0)->sync_with_stdio(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t; cin>>c>>t;
	while (t--) solve();
	return 0;
}
/*
考虑如果必须在折返后才能吃，最坏情况下我差一点，在对面恰好补齐，那么每次转向我的攻击力至少翻倍。
至此获得了 log^2n 的做法，每次a[i]-s[i-1]里二分找最小值？
这个东西能不能离线下来做？
期望有88分？
怎么求？log次返航肯定省不掉。考虑快速找下一个 min<=----的位置，能不能整体二分？

0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
*/