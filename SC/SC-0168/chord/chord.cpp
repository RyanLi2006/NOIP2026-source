#include<bits/stdc++.h>
using namespace std;
#define ud unsigned
#define ll long long
#define ull ud ll
#define db double
#define fr(x) freopen(#x".in","r",stdin);freopen(#x".out","w",stdout);
const ud MAX=1.1e2;
ud c,t;
ull ans;
ull a,b;
//求a+x与b+x的lcm
ull lcm(ull x,ull y)
{
	ull gd=__gcd(x,y);
	return (x/gd)*(y/gd)*gd;
}
ull ck(ull c)
{
	ull x=(b/c+bool(b%c))*c-b;
	return lcm(a+x,b+x);
}
int main()
{
	fr(chord);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a<b)
			swap(a,b);//保证a>b
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		ull c=a-b;
		ans=min(lcm(a,b),ck(c));
//		if(c>=b)
		for(ud i=c/b+1;i;--i)
		{
			if(c%i||c/i<b)
				continue;
			ans=min(ans,ck(c/i));
			break;
		}
		cout<<ans<<'\n';//a=2*b
	}
}