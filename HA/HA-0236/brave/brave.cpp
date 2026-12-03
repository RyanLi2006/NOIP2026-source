#include <bits/stdc++.h>
using namespace std;

int c,T,n,q;
int a[500005],x[500005];
bool x_[500005];

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> T;
	while(T--)
	{
		cin >> n >> q;
		for (int i=1;i<=n;i++) cin >> a[i];
		for (int i=1;i<=n;i++)
		{
			cin >> x[i];
		}
		for (int j=1;j<=q;j++)
		{
			long long b,r;
			int y,f=1;
			cin >> b >> y >> r;
			for (int i=1;i<=n;i++)x_[i]=0;
			while (r>=1)
			{
				y+=f;
				int w=lower_bound(x+1,x+n+1,y)-x;
				if (x[w]==y && x_[w]==0)
				{
					if (b>=a[w])
					{
						b+=a[w];
						x_[w]=1;
					}
					else f*=-1;
				}
				else if ((y>x[n]&&f==1) || (y<x[1]&&f==-1) ||(b<a[w]&&b<a[w-1]&&w!=1)) break;
				r--;
			}
			cout << b << " ";
		}
		cout << endl;
		
	}
	return 0;
}
