#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,t,a,b,ans,cnt,d[1000010],num;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		num=0;
		if(a>b)
		{
			swap(a,b);
		}
		if(b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		int tmp=__gcd(a,b);
		ans=a*b/tmp; 
		for(int i=1;i*i<=b-a;i++)
		{
			if((b-a)%i==0)
			{
				d[++num]=i;
				if(i*i!=b-a)
				{
					d[++num]=(b-a)/i;
				}
			}
		}
		sort(d+1,d+num+1);
		tmp=lower_bound(d+1,d+num+1,a)-d;
		if(tmp<=num&&d[tmp]>=a)
		{
			ans=min(ans,d[tmp]+(b-a));
		}
		int l=1,r=b;
		while(l<=r)
		{
			int mid=(l+r)/2;
			if((b-a)*mid>=a)
			{
				r=mid-1;
			}
			else
			{
				l=mid+1;
			}
		}
		ans=min(ans,l*(l+1)*(b-a));
		cout<<ans<<"\n";
	}
	return 0;
} 
