#include <bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int n,a[N],x[N];
int find(int k)
{
	int l=1,r=n;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(x[mid]<k) l=mid+1;
		else r=mid-1;
	}
	return l;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;
	while(t--)
	{
		int q;
		cin >> n >> q;
		for(int i=1;i<=n;i++) cin >> a[i];
		for(int i=1;i<=n;i++) cin >> x[i];
		while(q--)
		{
			long long b,y,r;
			cin >> b >> y >> r;
			int le,ri=find(y),temp=1;
			le=ri-1;
			while(r)
			{
				if((!temp&&le<1)||(temp&&ri>n)||(a[le]>b&&a[ri]>b)) break;
				if(temp)
				{
					if(r<x[ri]-y) break;
					r-=(x[ri]-y);
					y=x[ri];
					if(a[ri]<=b)
					{
						b+=a[ri];
						ri++;
					}
					else temp=0;
				}
				else
				{
					if(r<y-x[le]) break;
					r-=(y-x[le]);
					y=x[le];
					if(a[le]<=b)
					{
						b+=a[le];
						le--;
					}
					else temp=1;
				}
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
}
