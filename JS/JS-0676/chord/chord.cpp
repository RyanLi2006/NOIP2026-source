//8:40
#include <bits/stdc++.h>
#define ll long long
#define F(i,l,r) for(ll i=l;i<=r;i++)
using namespace std;
ll rd(){ll x=0,f=1;char c=getchar();while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c))x=x*10+c-'0',c=getchar();return x*f;}

int main(){
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	rd();ll t=rd();
	while(t--){
		ll a=rd(),b=rd(),f=a/__gcd(a,b)*b,c=(a>b?a-b:b-a);
		if(!c){cout<<a<<"\n";continue;}
		for(ll i=1;i*i<=c;i++)if(c%i==0){
			ll x=(i-a%i)%i;
//			cout<<i<<" "<<x<<"\n";
			f=min(f,(a+x)/i*(b+x));
			ll j=c/i;
			x=(j-a%j)%j;
//			cout<<j<<" "<<x<<"\n";
			f=min(f,(a+x)/j*(b+x));
		}
		cout<<f<<"\n";
	}return 0;
}
