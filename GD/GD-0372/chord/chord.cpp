#include<bits/stdc++.h>
#define endl '\n'
using namespace std;

int c,T;

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		long long ans=a*b/__gcd(a,b);
		for(int i=1;i*i<=b-a;i++)
		{
			if((b-a)%i!=0) continue;
			int d1=i,d2=(b-a)/i;
			int x1=1ll*((0ll+a+d1-1)/d1)*d1-a,x2=1ll*((0ll+a+d2-1)/d2)*d2-a;
			ans=min({ans,1ll*(0ll+a+x1)*(0ll+b+x1)/d1,1ll*(0ll+a+x2)*(0ll+b+x2)/d2});
		}
		cout<<ans<<endl;
	}
	return 0;
}
