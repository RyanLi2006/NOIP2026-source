#include<bits/stdc++.h>

using namespace std;

#define int long long
const int N=1e5+5;
int i,c,t,a,b;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		int x=min(a,b),y=max(a,b),cha=y-x;
		if(a==b)cout<<x<<endl;
		else if(cha>x)
		{
			int mu=y/x;
			if(mu*cha%(mu-1))cout<<2*cha<<endl;
			else cout<<mu*cha/(mu-1)<<endl;
		}
		else
		{
			int aa=x/cha*cha,bb=y/cha*cha;
			if(aa<x)aa+=cha;
			if(bb<y)bb+=cha;
			cout<<aa*bb/cha<<endl;
		}
	}
	return 0;
}
