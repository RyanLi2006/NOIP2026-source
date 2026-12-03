#include <bits/stdc++.h> 
using namespace std;
long long c,t,n,q,a[500005],x[500005],b,y,r,mid,l_,r_,k1,zuo,you,f;
int main()
{
	freopen("brave1.in","r",stdin);
	//freopen("brave.out","w",stdout);
	cin >> c >> t;
	for(int i = 1;i<=t;i++)
	{
		cin >> n >> q;
		for(int j = 1;j<=n;j++) 
		{
			cin >> a[i];
		}
		for(int j = 1;j<=n;j++) cin >> x[i];
		for(int j = 1;j<=q;j++)
		{
			cin >> b >> y >> r;
			l_=1;
			r_=n;
			mid = (l_+r_)/2;
			while(l_<r_)//二分找y 
			{
				if(y>x[mid]) 
				{
					l_ = mid+1;
					mid = (l_+r_)/2;
				}
				else if(y<x[mid]) 
				{
					r_ = mid;
					mid = (l_+r_)/2;
				}
			}
			if(y>x[mid]) //特判出界 
			{
				if(mid==n) 
				{
					cout << b << " ";
					continue;
				}
			}
			if(y>x[mid]) f = 1;
			else f = 0;
			k1 = mid+f;
			while(r>0)
			{
				if(r<you-y) break;
				for(int k = k1;k<=n;k++)
				{
					if(b>=a[k]&&r>=x[k]-y)
					{
						b+=a[k];
						a[k] = 0;
						r-=x[k]-y;
						y = x[k];
					}
					else 
					{
						k1=k;
						you = x[k];
						if(r>=x[k]-y)
						{
							y = x[k];
						}
						break;
					}
				}
				if(r<y-zuo) break;
				for(int k = k1;k>=1;k--)
				{
					if(b>=a[k]&&r>=x[k]-y)
					{
						b+=a[k];
						a[k] = 0;
						r-=abs(x[k]-y);
						y = x[k];
					}
					else 
					{
						k1=k;
						zuo = x[k];
						if(r>=x[k]-y)
						{
							y = x[k];
						}
						break;
					}
				}
			}
			cout << b << " ";
			cout << endl;
		}
	}
	return 0;
}
