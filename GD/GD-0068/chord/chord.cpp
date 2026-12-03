#include<bits/stdc++.h>
#define ll long long 
#define ygkg putchar(' ')
#define endl putchar('\n')
//const ll inf=1e16;
//const ll mod=998244353;
namespace io
{
	template<typename L>
	void in(L &x)
	{
		x=0;bool p=0;char ch=getchar();
		while(!isdigit(ch)) p=ch=='-',ch=getchar();
		do{x=(x<<3)+(x<<1)+(ch^48),ch=getchar();}while(isdigit(ch));
		x=p?-x:x;
	}
	template<typename L>
	void _out(L x){if(x) _out(x/10),putchar((x%10)^48);}
	template<typename L>
	void out(L x){_out(x>0?x:(x?(putchar('-'),-x):(putchar('0'),0))),endl;}
}
using namespace io;
using namespace std;
ll calc(ll a,ll b,ll d)
{
	ll x=(d-(a-1)%d-1);
//	cout<<a<<" "<<b<<" "<<d<<" "<<x<<"\n";
	return (a+x)*(b+x)/d;
}
ll a,b;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll C,T;in(C),in(T);
	while(T--)
	{
		in(a),in(b);
		if(a<b) swap(a,b);
		if(a==b){out(a);continue;}
		ll c=a-b,ans=a*b;
		for(ll i=1;i*i<=c;++i)
			if(c%i==0)
				ans=min(ans,calc(a,b,i)),ans=min(ans,calc(a,b,c/i));
		out(ans);
	}
	return 0;
}
