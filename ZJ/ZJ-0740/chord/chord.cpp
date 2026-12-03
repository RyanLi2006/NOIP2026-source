#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int gcd(int x,int y)
{
	if(x%y==0) return y;
	return gcd(y,x%y);
}
signed main()
{	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		if(b-a==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		int dif=b-a;
		int ans=a*b/gcd(a,b);
		if(a<dif)
		{
			for(int i=1;i<=sqrt(dif);i++)
			{
				if(a>i) continue;
				if(dif%i==0)
				{
					ans=min(i-a+b,ans);
					break;
				}
			}
			for(int i=sqrt(dif);i>=1;i--)
			{
				int j=dif/i;
				if(a>j) continue;
				if(dif%i==0)
				{
					ans=min(j-a+b,ans);
					break;
				}
				
			}
			ans=min(dif-a+b,ans);
			cout<<ans<<"\n";
		}
		else
		{
			int l=0,r=b/dif+1,k=r;
			while(l<=r)
			{
				int mid=(l+r)>>1;
				if(mid*dif>a)
				{
					k=mid;
					r=mid-1;
				}
				else l=mid+1;
			}
			int q=dif*k;
			int cur=k*(k+1)*dif;
			ans=min(cur,ans);
			cout<<ans<<"\n";
		}
	}
	return 0;
}
