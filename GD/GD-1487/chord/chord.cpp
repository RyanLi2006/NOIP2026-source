#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=2e5+10,INF=0x3f3f3f3f3f3f3f3f;
ll c,T,a,b;
ll lcm(ll x,ll y){return x*y/__gcd(x,y);}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		ll A=b-a,ans=INF;
		for(ll B=1;B*B<=A;B++)
			if(A%B==0)
			{
				if(B>=a) ans=min(ans,lcm(A+B,B));
				if(A/B>=a) ans=min(ans,lcm(A+A/B,A/B)); 
			}
		ll B=(a+A-1)/A*A;
		ans=min(ans,lcm(A+B,B));
		cout<<ans<<"\n";
	}
	return 0;
}
/*
duipai
*/
