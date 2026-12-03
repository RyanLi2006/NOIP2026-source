#include <bits/stdc++.h>
#define rep(i,l,r) for(int i = (l);i <= (r);i++)
#define per(i,l,r) for(int i = (r);i >= (l);i--)
#define pb push_back
#define mk make_pair
#define fi first
#define se second
#define all(x) ((x).begin(),(x).end());
#define SZ(x) ((int)((x).size()))
#define Mod(x) ((x) % P)
#define ModE(x) ((x) %= P)
using namespace std;
using ll = long long;
using db = double;
using PII = pair<int,int>;
using PLL = pair<ll,ll>;
constexpr int infI = 1 << 30;
constexpr ll infL = 1ll << 60;
constexpr db eps = 1e-10;

int c;

int T;

inline ll calcX(ll b,ll d){
	return (b + d - 1) / d * d - b;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		ll a,b;
		ll ans = infL;
		scanf("%lld%lld",&a,&b);
		if(a < b) swap(a,b);
		ll delta = a - b;
		for(int d = 1;d * d <= delta;d++){
			if(delta % d == 0){
				ll x = calcX(b,d);
				ans = min(ans,(a + x) / d * (b + x));
				x = calcX(b,delta / d);
				ans = min(ans,(a + x) / (delta / d) * (b + x));
			}
		}
		if(delta == 0) ans = min(ans,a);
		printf("%lld\n",ans);
	}
	return 0;
}