#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int T;
inline ll minx(ll x,ll y){return ((x<y)?x:y);}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>T>>T;
	while(T--)
	{
		ll a,b;
		cin>>a>>b;
		if(a>b)a^=b^=a^=b;
		if(a==b)cout<<a;
		else if(b-a==1)cout<<a*b;
		else if(a==1)cout<<b;
		else
		{
			ll t=b-a;
			ll sq=sqrt(t),ans=a*b/__gcd(a,b);
			for(int i=1;i<=sq+1;i++)if(t%i==0)
			{
				ll tmp=t/i;
				if(a%tmp==b%tmp)
				{
					ll ta=(a/tmp+(a%tmp!=0))*tmp,tb=(b/tmp+(b%tmp!=0))*tmp;
					ans=minx(ans,ta*tb/__gcd(ta,tb));
				}tmp=i;
				if(a%tmp==b%tmp)
				{
					ll ta=(a/tmp+(a%tmp!=0))*tmp,tb=(b/tmp+(b%tmp!=0))*tmp;
					ans=minx(ans,ta*tb/__gcd(ta,tb));
				}
			}
			cout<<ans;
		}
		cout<<'\n';
	}
	return 0;
}
