#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,x,ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		ans=a/__gcd(a,b)*b;
		x=abs(a-b);
		if(x==0)
		{
			cout<<a<<"\n";
			continue;
		}
		if(x==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		for(int i=1;i<=sqrt(x);i++)
		{
			if(x%i!=0)
			continue;
			ans=min(ans,(a+i-a%i)/i*(b+i-b%i));
			i=x/i;
			ans=min(ans,(a+i-a%i)/i*(b+i-b%i));
			i=x/i;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

