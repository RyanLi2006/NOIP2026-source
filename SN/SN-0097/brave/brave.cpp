#include <bits/stdc++.h>
#define int long long
#define N 500010

using namespace std;

int c,T;
int n,q;
int a[N],x[N];
struct qst
{
	int b,y,r;
}qs[N];
int nb[N],pro[N];
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> T;
	for (int t = 1;t <= T;t++)
	{
		//printf("\n t = %lld \n",t);
		cin >> n >> q;
		for (int i = 1;i <= n;i++)
		{
			cin >> a[i];
		}
		for (int i = 1;i <= n;i++)
		{
			cin >> x[i];
		}
		for (int i = 1;i <= q;i++)
		{
			cin >> qs[i].b >> qs[i].y >> qs[i].r;
		}
//		if (c >= 15 && c <= 17)
//		{
//			nb[0] = pro[0] = 0;
//			int now = 0;
//			for (int i = 1;i <= n;i++)
//			{
//				//pre[i] = pre[i - 1] + a[i];
//				if (now >= a[i])
//				{
//					nb[i] = nb[i - 1];
//					now += a[i];
//				}
//				else
//				{
//					nb[i] = nb[i - 1] + now - a[i];
//					now = a[i] * 2;
//				}
//				pro[i] = now;
//			}
//			for (int i = 1;i <= q;i++)
//			{
//				int b = qs[i].b,y = qs[i].y,r = qs[i].r;
//				int ed1 = upper_bound(nb + 1,nb + n + 1,b) - nb - 1;
//				int pos = upper_bound(nb + 1,nb + ed1 + 1,y + r) - nb - 1;
//				if (pos > n) pos = n;
//				cout << b - nb[pos] + pro[pos] << " ";
//			}
//			cout << endl;
//		}

		for (int i = 1;i <= q;i++)
		{
			
			int b = qs[i].b,y = qs[i].y,r = qs[i].r;
			int drt = 1;
			int nl = upper_bound(x + 1,x + n + 1,y) - x - 1,nr = lower_bound(x + 1,x + n + 1,y) - x;
			//printf("\n q = %lld b = %lld y = %lld r = %lld drt = 1 nl = %lld nr = %lld\n",i,b,y,r,nl,nr);
			
			while (r >= 0)
			{
				if ((drt == 0 && nl < 1) || (drt == 1 && nr > n))
				{
					break;
				}
				if (b < a[nl] && b < a[nr])
				{
					break;
				}
				int nxt = (drt == 1) ? nr : nl;
				if (abs(y - x[nxt]) > r)
				{
					break;
				}
				r -= abs(y - x[nxt]);
				y = x[nxt];
				if (b >= a[nxt])
				{
					b += a[nxt];
					//printf("nxt = %lld a[nxt] = %lld\n",nxt,a[nxt]);
					if (drt == 0)
					{
						nl--;
					}
					else
					{
						nr++;
					}
				}
				else
				{
					drt = (drt == 1) ? 0 : 1;
				}
				//printf("r = %lld b = %lld y = %lld drt = %lld nl = %lld nr = %lld\n",r,b,y,drt,nl,nr);
				if ((drt == 0 && nl < 1) || (drt == 1 && nr > n))
				{
					break;
				}
				if (b < a[nl] && b < a[nr])
				{
					break;
				}
			}
			cout << b;
			if (i < q)
			{
				cout << " ";
			}
//			printf("q = %lld b = %lld\n",i,b);
			
			
		}
		cout << "\n";
	}
	
	return 0;
}
