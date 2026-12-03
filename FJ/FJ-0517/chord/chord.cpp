#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int gcd(int a,int b)
{
	if(b==0)return a;
	return gcd(b,a%b);
}
int f(int a,int b)
{
	int s=abs(a-b),ans=a*b/gcd(a,b);
	for(int i=1;i*i<=s;i++)
	{
		if(s%i==0)
		{
			int x=((-a)%i+i)%i;
			ans=min(ans,(a+x)*(b+x)/i);
//			cout<<i<<':'<<(a+x)*(b+x)/i<<'\n';
			i=s/i;
			x=((-a)%i+i)%i;
			ans=min(ans,(a+x)*(b+x)/i);
//			cout<<i<<':'<<(a+x)*(b+x)/i<<'\n';
			i=s/i;
		}
	}
	return ans;
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int a,b;cin>>a>>b;
		cout<<f(a,b)<<'\n';
	}
    return 0;
}

