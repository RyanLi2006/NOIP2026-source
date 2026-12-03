#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
int c,T;
LL ans=1e18;
LL f(LL a,LL b,LL gcd)
{
	LL newa=((a/gcd)+1)*gcd;
	LL newb=b+(newa-a);
	LL tmp=newa/gcd*newb;
	return tmp;
}
LL gcd(LL a,LL b)
{
	if(b==0)
	{
		return a;
	}
	return gcd(b,a%b);
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		LL a,b;
		cin>>a>>b;
		if(a>b)
		{
			swap(a,b);
		}
		if(b%a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		int det=b-a;
		ans=a/gcd(b,a)*b;
		for(int i=1;i*i<=det;i++)
		{
			if(det%i==0)
			{
				ans=min(ans,f(a,b,i));
				ans=min(ans,f(a,b,det/i));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
