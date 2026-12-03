// chord.cpp
#include<bits/stdc++.h>
bool Mst;
using namespace std;
using ll=long long;
using pii=pair<int,int>;
#define int ll
bool Med;
signed main()
{
	ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
//	cerr<<abs((&Mst)-(&Med))/1024.0/1024<<" MB\n";
	int c,t;cin>>c>>t;
	while(t--)
	{
		int a,b;cin>>a>>b;
		int ans=a*b/__gcd(a,b);
		if(a<b) swap(a,b);
		auto chk=[&](int g)->void
		{
			int x=(b+g-1)/g*g-b;
			ans=min(ans,(a+x)*(b+x)/g);
		};
		for(int i=1;i*i<=(a-b);i++) if(!((a-b)%i)) chk(i),chk((a-b)/i);
		cout<<ans<<"\n";
	}
//	cerr<<clock()/1000.0<<" ms"<<"\n";
}
