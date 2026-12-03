#include <iostream>
#include <vector>
using namespace std;
long long c,t,n,q,x,b,y,r,targetn,cc,lrt;
long long a[500005],bb[500005];
vector <int> enemyx;
void fightt(int x)
{
	if (b>=a[x])
	{
		b+=a[x];
		a[x]=0;
		lrt=1;
	}
	else
	{
		cc=-cc;
		lrt--;
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> t;
	for (int i=1;i<=t;i++)
	{
		enemyx={};
		cin >> n >> q;
		for (int j=0;j<n;j++)
		{
			cin >> a[j];
			bb[j]=a[j];
		}
		for (int j=1;j<=n;j++)
		{
			cin >> x;
			enemyx.push_back(x);
		}
		for (int j=1;j<=q;j++)
		{
			for (int k=0;k<n;k++) a[k]=bb[k];
			cin >> b >> y >> r;
			targetn=-1;
			if (y>a[n-1])
			{
				cout << b << " ";
				continue;
			}
			for (int k=0;k<n;k++)
			{
				if (enemyx[k]>y)
				{
					targetn=k;
					break;
				}
			}
			if (targetn==-1)
			{
				cout << b << " ";
				continue;
			}
			cc=1;
			lrt=1;
			while(r)
			{
				if (lrt<0) break;
				if (targetn>=n || targetn<0) break;
				r-=(enemyx[targetn]-y)*cc;
				if (r<0) break;
				y=enemyx[targetn];
				fightt(targetn);
				targetn+=cc;
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
