#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[1000005];
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int opt,t;
	cin>>opt>>t;
	while(t--)
	{
		int x,y;
		cin>>x>>y;
		if(x>y)
			swap(x,y);
		if(x==y)
			cout<<x<<endl;
		else if(y-x<x)
		{
			int l=ceil(x*1.0/(y-x));
			int k=(y-x);
			y=(l+1)*k;
			x=l*k;
			cout<<x*(y/__gcd(x,y))<<endl;
		}
		else{
			int cnt=0;
			for(int i=1;i*i<=(y-x);i++)
			{
				if((y-x)%i==0)
				{
					a[++cnt]=i;
					a[++cnt]=(y-x)/i; 
				}
			}
			sort(a+1,a+cnt+1);
			int l=1,r=cnt;
			while(l<r)
			{
				int mid=(l+r)/2;
				if(a[mid]>=x)
					r=mid;
				else l=mid+1;
			}
			cout<<a[l]-x+y<<endl;
		}
	}
	return 0;
}
