#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b)
{
	if(a<b)swap(a,b);
	if(b==0) return a;
	return gcd(b,a%b);
}
int ck(int a,int b,int k)
{
	int c=k-b%k;
	return (b+c)/gcd(a+c,b+c)*(a+c);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b,m;
		cin>>a>>b;
		if(a<b)swap(a,b);
		int ans=a/gcd(a,b)*b;
//		int ans=2e18;
		m=a-b;
		for(int i=1;i*i<=m;i++)
		{
			if(m%i==0)
			{
				ans=min(ans,ck(a,b,i));
				if(i*i!=m) ans=min(ans,ck(a,b,m/i));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
