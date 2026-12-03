#include<bits/stdc++.h>
#define int long long
#define rk(i,l,r) for(int i = l;i<=r;++i)
#define rp(i,r,l) for(int i = r;i>=l;--i)
using namespace std;
int c,t,a,b,x;//ÎÄ¼þ£¡£¡£¡ 
void hajimi(int x,int y,int &z)
{z=1e18;
	for(int i = 1;i*i<=x;++i)
	{
		if(x%i==0)
		{
			if(i>y)z=min(i,z);
			if(x/i>y)z=min(x/i,z);
		}
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) 
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";continue;
		}
		if(a>b)swap(a,b);
		if(b%a==0)
		{
			cout<<(a)*(b)/__gcd(a,b)<<"\n";
			continue;
		}
		x=(b-a);
		if(a%x==0&&b%x==0)
		{
			cout<<(a)*(b)/__gcd(a,b)<<"\n";
			continue;
		}
		if(a>x)
		{
			a=(a/x+1)*x;
			b=(b/x+1)*x;
			cout<<(a)*(b)/__gcd(a,b)<<"\n";
			continue;
		}
		hajimi(x,a,x);
		int k=a%x;
		b+=x-k;
		a+=x-k;
		cout<<(a)*(b)/__gcd(a,b)<<"\n";
	}
	return 0;
 } 
