#include<iostream>
#include<cstdio>
#include<algorithm>
#define int long long
using namespace std;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int a,b;
		cin>>a>>b;
		if(a<b)
			swap(a,b);
		int minn=a*b/__gcd(a,b);
		int q=a-b;
		for(int i=1;i*i<=q;i++)
		{
			if(q%i==0)
			{
				int res=q/i;
				int x=((a/i)+(a%i!=0))*i-a;
				minn=min(minn,(a+x)*(b+x)/i);
				x=((a/res)+(a%res!=0))*res-a;
				minn=min(minn,(a+x)*(b+x)/res);
			}
		}
		cout<<minn<<'\n';
	}
	return 0;
}
