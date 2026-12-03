#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,d,ans;
bool fl;
int gcd(int x,int y)
{
	if(x==0)return y;
	return gcd(y%x,x);
}
bool check(int x)
{
	for(int i=2;i<=sqrt(x);i++)if(x%i==0)return true;
	return false;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);//fin
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(gcd(a,b)==min(a,b))
		{
			cout<<max(a,b)<<endl;
			continue;
		}
		if(a<b)
		{
			d=a;
			a=b;
			b=d;
		}
		d=a-b;
		if(d<b)
		{
			ans=a*b/gcd(a,b);
			cout<<ans<<endl;
			continue;
		}
		if(!check(d))
		{
			ans=d-b+a;
			cout<<ans<<endl;
			continue;
		}
		for(int i=1;i<=sqrt(d);i++)
		{
			if(d%i!=0)continue;
			if(b>i&&b>d/i)continue;
			if(b<=i)
			{
				ans=i-b;
				break;
			}
			ans=d/i-b;
		}
		ans+=a;
		cout<<ans<<endl;
	}
	return 0;
}