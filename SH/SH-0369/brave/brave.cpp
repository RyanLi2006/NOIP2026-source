#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 10;
int c,t,n,q;
int b,y,r;
int a[N] = {};
int x[N] = {};
int cnt[2] = {};
int coo[5] = {};
int find(int p,int t)
{
	/*if (p>x[t]) return t+1;
	int l=1,r=n;
	while (l<r)
	{
		int mid = (l+r)/2;
		if (x[mid] > p)r = mid-1;
		else if (x[mid] < p)l = mid+1;
	}
	return r;*/
	if (x[n]<p) return n+1;
	for (int i=1;i<=t;i++)
	{
		if (x[i] > p)return i;
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while (t--)
	{
		cin>>n>>q;
		memset(a,0,n+1);
		memset(x,0,n+1);
		for (int i=1;i<=n;i++) cin>>a[i];
		for (int i=1;i<=n;i++) cin>>x[i];
		while (q--)
		{
			cin>>b>>y>>r;
			int co = 1;
			bool f=1,tl=0;
			cnt[1] = find(y,n);
			cnt[0] = cnt[1]-1;
			if (cnt[1] == n+1) cout<<b<<" ";
			else
			{
				int dis = abs(y-cnt[f]);
				if (r-dis < 0)cout<<b<<" ";
				else
				{
					while (r-dis >= 0&&tl != 1)
					{
						if (cnt[f] == 0||cnt[f] == n+1) break;
						r-=dis;//去掉时间
						y=x[cnt[f]];//我来了
						coo[co] = y;
						co++;
						if (co == 5)
						{
							for (int i=1;i<=4;i++)
							{
								if ((coo[1] == coo[3])||(coo[2] == coo[4]))
								{
									tl = 1;
								}
							}
						}
						if (b >= a[cnt[f]])
						{
							b+=a[cnt[f]];//加上攻击力
							if (f) cnt[f]++;//往后一个
							else cnt[f]--;
						}
						else
						{
							f^=1;//打不过，只转向
						}
						dis = abs(x[cnt[f]]-y);//算下一次的距离
					}
					cout<<b<<" ";
				}
			}
		}
		cout<<"\n";
	}
	return 0;
}
