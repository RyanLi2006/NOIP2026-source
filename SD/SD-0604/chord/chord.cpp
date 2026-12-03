#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,x,ans=1e18+5,m;

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		ans=1e18+5;
		cin>>a>>b;
		if(a<b){swap(a,b);}
		if(a%b==0){cout<<a<<endl;}
		else if(a-b==1){cout<<a*b<<endl;}
		else
		{
			x=a-b;
			for(int i=1;i<=x;i++)
			{
				ans=min((ll)(a+i)*(b+i)/__gcd(a+i,b+i),ans);
			}
			cout<<ans<<endl;
		}
	}
	return 0;
}
