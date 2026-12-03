#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int x,int y)
{
	if(y==0)
	{
		return x;
	}
	return gcd(y,x%y);
}
signed main()
{
	ios::sync_with_stdio(false);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int aa=b-a;
		if(a==aa||a==b)
		{
			cout<<b<<'\n';
		}
		else if(a<aa)
		{
//			int bb=floor(aa*1.0/a);
//			int l=1,r=a,ans=1;
//			while(l<=r)
//			{
//				int mid=(l+r)>>1;
//				if(mid>=a)
//				{
//					ans=mid;
//					l=mid
//				} 
//			}
//			int ans=floor(aa*1.0/a);
//			while(aa%ans!=0)
//			{
//				ans=floor(aa*1.0/a);
//			}
			int ans=0x3f3f3f3f;
			for(int i=1;i*i<=aa;i++)
			{
				if(aa%i==0)
				{
					if(i>=a)
					{
						ans=min(ans,i);
					}
					if(aa/i>=a)
					{
						ans=min(ans,aa/i);
					}
				}
			}
			int ab=ans+aa;
			cout<<ans/gcd(ans,ab)*ab<<'\n';
		}
		else
		{
//			int l=1,r=0x3f3f3f3f,ans=1;
//			while(l<=r)
//			{
//				int mid=(l+r)>>1;
//				if(mid*aa>=a)
//				{
//					ans=mid;
//					l=mid;
//				} 
//			}
			int ans=ceil(a*1.0/aa)*aa;
			int ab=ans+aa;
			cout<<ans/gcd(ans,ab)*ab<<'\n';
		}
	}
	return 0;
} 
