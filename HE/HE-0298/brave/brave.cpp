#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,T,n,q,a[N],x[N],sum[N],pre[N];
bool vis[N];
void solve1()
{
	for (int i=1;i<=q;i++)
	{
		int b,y,r;
		cin >> b >> y >> r;
		int pos=upper_bound(x+1,x+n+1,y)-x-1;
		int kl=pos;
		int kr=pos+1;
		int dir=1;
		int tim=0;
		int lstkl=0;
		int lstkr=0;
		int cnt=0;
		while (tim<=r)
		{
			if (dir==1)
			{
				if (kr==n+1) break;
				if (tim+x[kr]-y>r) break;
				tim+=x[kr]-y;
				y=x[kr];
				if (b>=a[kr])
				{
					b+=a[kr];
					kr++;
				}
				else 
				{
					dir=-1;
				}
			}
			else 
			{
				if (kl==0) break;
				if (tim-x[kl]+y>r) break;
				tim+=y-x[kl];
				y=x[kl];
				if (b>=a[kl])
				{
					b+=a[kl];
					kl--;
				}
				else 
				{
					dir=1;
				}
			}
			++cnt;
//			cout << kl << " " << kr << " " << lstkl << " " << lstkr << "\n";
			if (cnt%2==0)
			{
				if (kl==lstkl&&kr==lstkr) break;
				lstkl=kl;
				lstkr=kr;
			}
		}
		cout << b << " ";
	}
	cout << "\n";
}
void solve2()
{
	for (int i=1;i<=n;i++)
		sum[i]=sum[i-1]+a[i];
	for (int i=0;i<=n;i++) pre[i]=-1e18; 
	for (int i=1;i<=n;i++)
		pre[i]=max(pre[i-1],a[i]-sum[i-1]);
	pre[n+1]=1e18;
	for (int i=1;i<=q;i++)
	{
		int b,y,r;
		cin >> b >> y >> r;
		int u=upper_bound(pre+1,pre+n+1,b)-pre-1;
		int pos_up=upper_bound(x+1,x+n+1,r+y)-x-1;
		int kk=min(pos_up,u);
		cout << sum[kk]+b << " ";
	}
	cout << "\n";
}
void solve()
{
	cin >> n >> q;
	for (int i=1;i<=n;i++)
	{
		cin >> a[i];
	}
	for (int i=1;i<=n;i++)
	{
		cin >> x[i];
	}
	if (c<=9) solve1();
	else if (c>=15&&c<=17) solve2();
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin >> c >> T;
	while (T--)
		solve();
}
/*
1.被击败当且仅当前面经过的所有魔物的攻击力之和+勇者<a[i] 
1-9:双指针模拟就行了
15-17:预处理一下前缀(a[i]-sa[i-1])最小值一下就行了
再二分 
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


0 1
5 3
1 3 7 5 9
1 3 5 6 9
3 -1 100
7 -1 4
0 -1 1000000000
*/
