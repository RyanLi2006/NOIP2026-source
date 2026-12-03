#include<bits/stdc++.h>
using namespace std;
const long long N=1e9;
long long c,n,sum,a,b,l,r,ans;
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	while(n--)
	{
		long long x,y;
		cin>>x>>y;
		if(x<y)swap(x,y);
		ans=__gcd(x,y);
		//cout<<ans<<"\n";
		ans=x*y/ans;
		if(x==y)
		{
			ans=x;
			cout<<ans<<"\n";
			continue;
		}
		sum=x-y;
		if(sum==1)
		{
			cout<<ans<<"\n";
			continue;
		}
		if(sum>y)
		{
			l=1,r=sum;
			while(l<r)
			{
				long long mid=l+r+1>>1;
				if(sum>=y*mid)l=mid;
				else r=mid-1; 
			}
			while(sum%l!=0)l--;
			sum/=l;
		}
		else
		{
			l=1,r=y;
			while(l<r)
			{
				long long mid=l+r>>1;
				if(sum*mid>=y)r=mid;
				else l=mid+1; 
			}
			sum*=l;
		}
		x+=(sum-y);
		ans=min(ans,x/(__gcd(x,sum))*sum);
		cout<<ans<<"\n";
	}
	return 0;
}

