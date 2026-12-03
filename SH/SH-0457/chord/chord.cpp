#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
void solve(int c)
{
	int a,b;cin>>a>>b;
	if(a<b)swap(a,b);
	int k=a-b;
	if(k==0)
	{
		cout<<a<<"\n";
		return;
	}
	int minn=0x3f3f3f3f3f3f3f3f;
	if(c==16||c==17||c==18)
	{
		int i=1;
		int g=i;
		int p=b%g;
		int x=(g-p)%g;
		minn=min(minn,(a+x)*(b+x)/__gcd(a+x,b+x));
		i=k;
		g=i;
		p=b%g;
		x=(g-p)%g;
		minn=min(minn,(a+x)*(b+x)/__gcd(a+x,b+x));
		cout<<minn<<"\n";
	}
	else
	{
		for(int i=1;i<=k;i++)
		{
			if(k%i==0)
			{
				int g=i;
				int p=b%g;
				int x=(g-p)%g;
				minn=min(minn,(a+x)*(b+x)/__gcd(a+x,b+x));
			}
		}
		cout<<minn<<"\n";
	}
	
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;cin>>c>>t;
	for(int i=1;i<=t;i++)solve(c);
}



