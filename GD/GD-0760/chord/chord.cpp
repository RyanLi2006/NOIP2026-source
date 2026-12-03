#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int mi=1e18+5;
		cin>>a>>b;
		if(a>b) swap(a,b);
		int cz=b-a;
		for(int i=1;i*i<=cz;i++)
		{
			if(cz%i!=0) continue;
			int ta=a,tb=b;
			if(a%i!=0)
			{
				ta=(a/i+1)*i;
				tb=(b/i+1)*i;
			}
			mi=min(mi,ta*tb/i);
			int ts=cz/i;
			if(a%ts!=0)
			{
				ta=(a/ts+1)*ts;
				tb=(b/ts+1)*ts;
			}
			mi=min(mi,ta*tb/ts);
		}
		cout<<mi<<"\n";
	}
	return 0;
}

