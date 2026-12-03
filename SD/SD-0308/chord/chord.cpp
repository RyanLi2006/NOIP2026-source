#include<bits/stdc++.h>
#define int long long
using namespace std;
int check(int a,int b,int p)
{
	int mo=a%p;
	int delta=p-mo;
	if(mo!=0)a+=delta;
	if(mo!=0)b+=delta;
	return a/__gcd(a,b)*b;
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		int p=abs(a-b);
		if(p==0)
		{
			cout<<a<<"\n";
			continue;
		}
		int minn=a*b;
		for(int i=1;i<=sqrt(p);i++)
		{
			if(p%i!=0)
				continue;
			minn=min(minn,check(a,b,i));
			minn=min(minn,check(a,b,p/i));
		}
		cout<<minn<<"\n";
	}
	return 0;
}
