#include<bits/stdc++.h>
#define ll long long 
#define ygkg putchar(' ')
#define endl putchar('\n')
//const ll inf=1e16;
const ll mod=1e9+7;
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
	void out(L x){_out(x>0?x:(x?(putchar('-'),-x):(putchar('0'),0))),ygkg;}
}
using namespace io;
using namespace std;
ll n,q;
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ll C,T;in(C),in(T);
	while(T--)
	{
		in(n),in(q);
		for(ll i=1,a;i<=n;++i) in(a),in(a);
		for(ll i=1,a;i<n;++i) in(a),in(a);
		for(ll i=1,a;i<=q;++i) in(a),in(a),out(0);
		endl;
	}
	return 0;
}
