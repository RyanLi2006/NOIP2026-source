#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y)
{
	if(y==0) return x;
	return gcd(y,x%y);
}
int lcm(int x,int y)
{
	int G=gcd(x,y);
	return x*y/G;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)
	{
		int a,b;cin>>a>>b;
		if(b>a) swap(a,b);
		if(a%b==0) cout<<a<<"\n";
		else
		{
			int c=a-b;
			if(c==1)
			{
				cout<<a*b<<"\n";
			}
			else
			{
				int ans=LLONG_MAX;
				for(int i=1;i<=sqrt(c);i++)
				{
					if(c%i!=0) continue;
					int d=c/i;
					ans=min(ans,lcm(a+(d-(a%d)),b+(d-b%d)));
				}
				cout<<ans<<"\n";
			}
		}
	}
} 
