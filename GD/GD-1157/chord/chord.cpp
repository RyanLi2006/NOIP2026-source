# include <algorithm>
# include <iostream>
# include <time.h>
# define iL inline
# define ll long long
# define MULTEST
# define FILE "chord"
using namespace std;
namespace GZXUEXUE{
    int ___ = 1;
    iL void solve(){
        ll a,b;
        cin >> a >> b;
        if (a < b) a ^= b ^= a ^= b;
        if (a == b) return (cout << b << '\n'),void();
        if (a == b + 1) return (cout << a * b << '\n'),void();
        ll qvq = a - b,ans = a * b / __gcd(a,b);
	    for (ll x = 1;;x++){
//	    	if (clock() >= CLOCKS_PER_SEC * 0.8 && (b + x) % qvq != 0) continue;
	    	ll qwq = (a + x) * (b + x) / __gcd(b + x,qvq);
	    	ans = min(ans,qwq);
			if ((b + x) % qvq == 0) return (cout << ans << '\n'),void();
		}
    }iL int main(){
        ios::sync_with_stdio(0);
        cin.tie(0),cout.tie(0);
        # ifdef FILE
        freopen(FILE ".in","r",stdin);
        freopen(FILE ".out","w",stdout);
        # endif
        # ifdef MULTEST
        cin >> ___ >> ___;
        # endif
        while (___--) solve();
        return 0;
    }
}int main(){
    return GZXUEXUE::main();
}
