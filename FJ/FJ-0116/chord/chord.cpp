#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define my_min(a,b) (a)<(b)?(a):(b)
inline void solve()
{
	ll a,b; scanf("%lld%lld",&a,&b); if(a==b) {printf("%lld\n",a); return;} if(a>b) swap(a,b);
	ll ans=1e18; //cout<<b-a<<"\n";
	for(int ty=1,tmp=b-a;ty*ty<=tmp;ty++) if(tmp%ty==0)
	{
		ll y=ty; ll Tme=(a+y-1)/y; ans=my_min((__int128)ans,(__int128)Tme*(Tme*y-a+b));
		y=tmp/ty; if(y==ty) continue; Tme=(a+y-1)/y; ans=my_min((__int128)ans,(__int128)Tme*(Tme*y-a+b));
	}
	printf("%lld\n",ans); return;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int T; cin>>T>>T; while(T--) solve(); return 0;
}
