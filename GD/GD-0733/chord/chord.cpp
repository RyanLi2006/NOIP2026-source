#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(nullptr),cout.tie(nullptr),ios::sync_with_stdio(false);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==1||b==1||c>=10&&c<=12)
		{
			cout<<a*b<<"\n";
			continue;
		}
		if(c>=1&&c<=9||c>=13&&c<=15)
		{
			int ans=a*b/__gcd(a,b),m=ans;
			for(int i=1;i<=abs(a-b)*10;i++)
				ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
			cout<<ans<<"\n";
			continue;
		}
		if(c>=16&&c<=18)
		{
			if(a>b)swap(a,b);
			int k=b-a,x=0;
			k=(a/k)*k+k;
			x=k-a;
			cout<<(a+x)*(b+x)/__gcd(a+x,b+x)<<"\n";
			continue;
		}
		int ans=a*b/__gcd(a,b);
		for(int i=1;i<=abs(a-b);i++)
			ans=min(ans,(a+i)*(b+i)/__gcd(a+i,b+i));
		cout<<ans<<"\n";
	}
	return 0;
}
