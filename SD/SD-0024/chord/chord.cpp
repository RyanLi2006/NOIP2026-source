#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std; 
using ll=long long;
using pii=pair<int,int>;
bool f1;
inline void read(int &a){
	a=0;register char c=getchar();bool ff=0;
	while(c<'0'||'9'<c){if(c=='-') ff=1;c=getchar();}
	while('0'<=c&&c<='9'){a=(a<<3)+(a<<1)+(c^48);c=getchar();}
	if(ff) a=-a;
}
inline void read(ll &a){
	a=0;register char c=getchar();bool ff=0;
	while(c<'0'||'9'<c){if(c=='-') ff=1;c=getchar();}
	while('0'<=c&&c<='9'){a=(a<<3)+(a<<1)+(c^48);c=getchar();}
	if(ff) a=-a;
}
namespace SHEEP{
	ll a,b;
	void solve(){
		read(a);read(b);
		ll x=b-a;
		if(x==0){
			printf("%lld\n",a);
			return ;
		}
		if(x<0) x=-x;
		ll ans=a*b;
		for(ll i=1;i*i<=x;i++) if(x%i==0){
			ll p=(i-a%i)%i;
			ans=min(ans,(a+p)/i*(b+p));
			p=((x/i)-a%(x/i))%(x/i);
			ans=min(ans,(a+p)/(x/i)*(b+p));
		}printf("%lld\n",ans);
	}
}
bool f2;
int main(){
//	int _=clock();
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T=1,c;
	read(c);read(T);
	while(T--) SHEEP::solve();
//	cerr<<clock()-_<<endl;
//	cerr<<((&f1)-(&f2))/1024.0/1024.0<<endl;
	return 0;
}
