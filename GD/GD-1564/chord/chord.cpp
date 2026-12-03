#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,minn=1e18;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	cin>>c>>T;
	while(T--)
	{
		int a,b;
		cin>>a>>b;
		minn=1e18;
		if(a>b) swap(a,b);
		int tmp=(b-a);
		if(tmp==0)
		{
			cout<<a<<endl;
			continue;
		}
		for(int i=1;i*i<=tmp;i++)
		{
			if(tmp%i!=0) continue;
			if(a%i==0) minn=min(minn,a/i*b);
			else minn=min(minn,(a+i-a%i)/i*(b+i-a%i));
			if(a%(tmp/i)==0) minn=min(minn,a/(tmp/i)*b);
			else minn=min(minn,(a+(tmp/i)-a%(tmp/i))/(tmp/i)*(b+(tmp/i)-a%(tmp/i)));
		}
		cout<<minn<<endl;
	}
}
