#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10; 
long long c,t;
long long n,q;
struct node{
	int gg;
	int ww;
};
bool cmp(node x,node y)
{
	return x.ww < y.ww;
}
node a[N];
long long f[N];
long long w[N];
long long s[N];
int fx = 1;
long long p[N];
int main()
{
	freopen("brave.in","w",stdin);
	freopen("brave.out","r",stdout);
	cin >> c >> t;
	while(t--)
	{
		//输入 
		cin >> n >> q;
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i].gg;
		}
		for(int i = 1;i <= n;i++)
		{
			cin >> a[i].ww;
		}
		sort(a + 1,a + n + 1,cmp);
		long long gi = 0;
		long long wi = 0;
		long long ri = 0;
		//循环每次挑战 
		while(q--)
		{
			fx = 1;
			cin >> gi >> wi >> ri;
			if(wi > a[n].ww)
			{
				cout << gi << " ";
				continue;
			}
			//建立链表 
			bool cc = true;
			for(int i = 1;i <= n;i++)
			{
				p[i] = 0;
				if(i == 1)
				{
					f[i] = -1;
					w[i] = i + 1;
					if(wi <= a[i].ww && cc)
					{
						cc = false;
						ri -= a[i].ww - wi;
						wi = 1;
					}
				}
				else if(i == n)
				{
					f[i] = i - 1;
					w[i] = -1;
					if(wi >= a[i].ww && cc)
					{
						cc = false;
						wi = n;
					}
				}
				else
				{
					f[i] = i - 1;
					w[i] = i + 1;
					if(wi <= a[i].ww && wi >= a[i - 1].ww && cc)
					{
						cc = false;
						ri -= a[i].ww - wi;
						wi = i;
					}
					else if(wi <= a[i + 1].ww && wi >= a[i].ww && cc)
					{
						cc = false;
						ri -= a[i + 1].ww - wi;
						wi = i + 1; 
					}
				}
			}
			//开始走链表 
			while(ri >= 0)
			{
				if(p[wi] >= 3) break;
				p[wi]++;
				if(wi == -1) break;
				if(fx > 0)
				{
					if(gi >= a[wi].gg)
					{	
						gi += a[wi].gg;
						int www = wi;
						f[w[wi]] = f[wi];
						w[f[wi]] = w[wi];
						wi = w[wi];
						if(wi == -1) break;
						ri -= a[wi].ww - a[www].ww;
					}
					else
					{
						fx = -1;
						int www = wi;
						wi = f[wi];
						ri -= a[www].ww - a[wi].ww;
					}
				}
				else
				{
					if(gi >= a[wi].gg)
					{
						gi += a[wi].gg;
						int www = wi;
						f[w[wi]] = f[wi];
						w[f[wi]] = w[wi];
						wi = f[wi];
						if(wi == -1) break;
						ri -= a[www].ww - a[wi].ww;
					}
					else
					{
						fx = 1;
						int www = wi;
						wi = w[wi];
						ri -= a[wi].ww - a[www].ww;
					}
				}
			}
			cout << gi << " ";
		}
		cout << endl;
	}
	
	return 0;
}
