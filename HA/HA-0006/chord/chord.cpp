#include<bits/stdc++.h>
#define int long long
using namespace std;
int cid,t,a,b,minn;
inline void work()
{
	cin>>a>>b,minn=a/__gcd(a,b)*b;
	for(int i=1,s=max(a,b)-min(a,b);i*i<=s;i=-~i)if(s%i==0)
	{
		int x=a+i-a%i,y=b+i-b%i;
		minn=min(minn,x/__gcd(x,y)*y);
		x=a+(s/i)-a%(s/i),y=b+(s/i)-b%(s/i);
		minn=min(minn,x/__gcd(x,y)*y);
	}
	cout<<minn<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>cid>>t;
	while(t--)work();
	return 0;
}
/*
code:Leviathan - kanone FBD 14
¨ˆ             -   ¡Þ   FBD 15
*/
