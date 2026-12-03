#include <bits/stdc++.h>
using namespace std;
#define int long long
const int siz=1e6+10;

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(false);
	int _,t;
	cin>>_>>t;
	while(t--)
	{
		int a,b,ans=4e18;
		cin>>a>>b;
		if(a>b)swap(a,b);
		int dif=b-a;
		if(!dif){cout<<a<<'\n';continue;}
		for(int i=1;i*i<=dif;i++)if(dif%i==0)
		{
			int x=(b%i==0?0:i-b%i);
			ans=min(ans,(a+x)*(b+x)/i);
			if(dif%i==0)x=((dif/i)-b%(dif/i))%(dif/i),ans=min(ans,(a+x)*(b+x)/(dif/i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}