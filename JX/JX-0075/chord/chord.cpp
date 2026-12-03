#include<bits/stdc++.h>

#define ll long long
#define ris(x,y,z) for(ll x=y;x<z+1;++x)
#define ful(x,y,z) for(ll x=y;x>z-1;--x)
#define riso(x,y,z,a) for(ll x=y;x!=a;x=z)//riso(i,h[u],e[i].n,0)
#define fre(x) freopen(x".in","r",stdin);freopen(x".out","w",stdout)

using namespace std;

//const ll N=;

ll c,t,a,b;

signed main(){
	fre("chord");
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b)
			swap(a,b);
		ll g=__gcd(a,b);
		a/=g,b/=g;
		if(b==1){
			cout<<a*g<<'\n';
			continue;
		}
		if(a-b==1){
			cout<<a*b*g<<'\n';
			continue;
		}
		ll d=a-b;
		if(d>=2*b)
			ful(i,ceil(sqrt(d)),2){
				if(d%i==0&&(i>=b||(d/i)>=b)){
					ll j=d/i;
					//cout<<i<<' '<<j<<'\n';
					if(i>=b)
						d=min(d,i);
					if(j>=b)
						d=min(d,j);
					break;
				}
			}
		//cout<<d<<' '<<a<<' '<<b<<' ';
		ll m=a%d;
		ll x=d-m;
		ll A=a+x,B=b+x;
		ll ans=A*B*g/__gcd(A,B);
		cout<<ans<<'\n';
	}
	return 0;
}
