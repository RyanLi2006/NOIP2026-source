#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll a,b,cha,ans,x;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a>b)cha=a-b;
		else cha=b-a;
		ans=a*b;
		for(int i=1;1ll*i*i<=cha;i++)
		{
			if(cha%i!=0)continue;
			x=-(a%i);
			if(x<0)x+=i;
			ans=min(ans,(a+x)*(b+x)/i);
			x=-(a%(cha/i));
			if(x<0)x+=(cha/i);
			ans=min(ans,(a+x)*(b+x)/(cha/i));
		}
		cout<<ans<<'\n';
	}
	return 0;
}