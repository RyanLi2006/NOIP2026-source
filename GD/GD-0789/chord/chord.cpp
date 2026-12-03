#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll lcm(ll x,ll y){
	return x*y/(__gcd(x,y));
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ll a,b,s;
		scanf("%lld%lld",&a,&b);
		s=llabs(a-b);
		if(s==1)printf("%lld\n",a*b);
		else if(a==b)printf("%lld\n",a);
		else{
			ll aa=a+s-(a%s),bb=b+s-(b%s);
		    int pos=2;
		    ll mn=min(a,b),res=min(lcm(a,b),lcm(aa,bb)),ss=s;
		    while(s>=mn&&pos<=ss){
		    	while(s%pos==0&&s/pos>=mn){
		    		res=min(res,lcm(s/pos,ss+s/pos));
		    		s/=pos;
				}
				++pos;
			}
			printf("%lld\n",res);
		}
	}
	return 0;
}
