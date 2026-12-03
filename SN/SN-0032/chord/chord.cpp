//SN-0032 西安市铁一中学 蒋雨曦 
#include<bits/stdc++.h>
#define ll long long 
using namespace std;
ll c,T;
int main()
{
	ios::sync_with_stdio(false); cin.tie(0);
	freopen("chord.in","r",stdin); freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		ll x,y; cin>>x>>y;
		if(x==y) cout<<x<<"\n";
		else
		{
			ll d=abs(x-y),ans=2e18;
			for(int i=1;i*i<=d;i++) if(!(d%i))
			{
				ll t=(x+i-1)/i,tt=(y+i-1)/i;
				ans=min(ans,t*tt*i);
				ll dd=d/i;
				t=(x+dd-1)/dd,tt=(y+dd-1)/dd;
				ans=min(ans,t*tt*dd);
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
