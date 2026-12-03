//SN-0170 李雨轩 陕西延安中学 
#include <bits/stdc++.h>
using namespace std;
struct Node
{
	long long d;
	long long q;
	bool dfs;
};
Node a[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	cin >> c >> T;
	while (T--)
	{
		int n,q;
		cin >> n >> q;
		for (int i=1;i<=n;i++)
		{
			cin >> a[i].q;
		}
		for (int j=1;j<=n;j++)
		{
			cin >> a[j].d;
		}
		for (int i=1;i<=q;i++)
		{
			long long b,y,r;
			cin >> b >> y >> r;
			long long next=-1;
			for (int j=1;j<=n;j++)
			{
				if (a[j].d>y)
				{
					next=j;
					
					break;
				}
			}
			if (next==-1)
			{
				cout << b << " ";
				continue;
			}
			bool way=true;
			bool maybe=false;
			for (int j=1;j<=n;j++)
			{
				a[j].dfs=0;
			}
			while (r-abs(y-a[next].d)>=0)
			{
				r-=abs(y-a[next].d);
				y=a[next].d;
				if (a[next].dfs==1)
				{
					if (way)
					{
						if (next+1>n) break;
						else next++;
					}
					else
					{
						if (next-1<1) break;
						else next--;
					}
					continue;					
				}
				if (b>=a[next].q)
				{
					maybe=false;
					b+=a[next].q;
					a[next].dfs=1;
					if (way)
					{
						if (next+1>n) break;
						else next++;
					}
					else
					{
						if (next-1<1) break;
						else next--;
					}
				}
				else
				{
					if (maybe) break;
					else maybe=true;
					way=!way;
					if (way)
					{
						if (next+1>n) break;
						else next++;
					}
					else
					{
						if (next-1<1) break;
						else next--;
					}
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
