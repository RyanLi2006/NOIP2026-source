#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define rep(i,x,y) for(int i=(x);i<=(y);++i)
#define down(i,x,y) for(int i=(x);i>=(y);--i)
#define eb emplace_back
#define pii pair<int,int>
#define pil pair<int,ll>
#define pli pair<ll,int>
#define pll pair<ll,ll>
#define mkp make_pair
#define fi first
#define se second
#define pb push_back
using namespace std;
int TC,T;
ll gcd(ll x,ll y){return y==0?x:gcd(y,x%y);}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&TC,&T);
	while(T--){
		ll x,y;
		scanf("%lld%lld",&x,&y);
		if(x<y)swap(x,y);
		ll d=x-y;
		ll ans=x/gcd(x,y)*y;
		for(ll i=1;i*i<=d;++i){
			if(d%i==0){
				ll ed=(x/i+(x%i!=0))*i;
				ll a=ed-x;
				ll GCD=gcd(ed,d);
				ans=min(ans,ed/GCD*(y+a));
				if(i*i!=d){
					ll tt=d/i;
					ll ed=(x/tt+(x%tt!=0))*tt;
					ll a=ed-x;
					ll GCD=gcd(ed,d);
					ans=min(ans,ed/GCD*(y+a));
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
// 1=1=1=1=1=1=1=1=1=
