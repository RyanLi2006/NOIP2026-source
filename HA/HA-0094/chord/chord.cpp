#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b)
{
	if(b==0)return a;
	return gcd(b,a%b);
}
int c,t,a,b;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int u,v,d,ans;
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		ans=a*b/gcd(a,b);
		c=abs(a-b);
		for(int i=1;i*i<=c;i++)
		{
			if(!(c%i))
			{
				d=c/i;
				u=(a/d+1)*d;
				v=(b/d+1)*d;
				ans=min(ans,u*v/gcd(u,v));
			} 
		}
		cout<<ans<<endl;
	}
	return 0;
}
