#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--)
	{
		int a,b;cin>>a>>b;
		if(a==b){cout<<a<<endl;continue;}
		if(a>b)swap(a,b);
		int c=b-a,ans=LONG_LONG_MAX;
		for(int i=1;i*i<=c;i++)
			if(c%i==0)
			{
				int d=0;
				if(a%i!=0)d=i-(a%i);
				ans=min(ans,(a+d)/i*(b+d));
				d=0;
				if(a%(c/i)!=0)d=(c/i)-(a%(c/i));
				ans=min(ans,(a+d)/(c/i)*(b+d));
			}
		cout<<ans<<endl;
	}
	return 0;
}
