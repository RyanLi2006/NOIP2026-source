# include <unordered_map>
# include <iostream>
# define iL inline
# define ll long long
# define MULTEST
# define FILE "bird"
using namespace std;
namespace GZXUEXUE{
    const ll mod = 1e9 + 7;
    const int N = 5e3 + 5;
    int n; ll p,a[N];
	unordered_map<ll,int> ans;
    iL ll qpow(ll aaa,ll b){
        ll tmp = aaa,ret = 1;
        while (b){
            if (b & 1) (ret *= tmp) %= mod;
            (tmp *= tmp) %= mod,b >>= 1;
        }return ret;
    }iL void dfs(int pos,ll tot){
		if (pos > n)
			return (ans[tot]++),void();
		for (int i = (a[pos] == 0 ? 0 : 1);i <= n;i++)
			dfs(pos + 1,tot + i);
	}iL void solve(){
        cin >> n >> p;
        ans.clear();
        for (int i = 1;i <= n;i++)
            cin >> a[i];
        /*
		// oh no this is wrong
        ll ans = 0;
        // feropen
        // freopen("bird.in","w",stdint);
        ll subscribe_LuoguUid_1047598_plz = n + ((n * 1ll * n - n) >> 1ll),
           Rotaeno_is_so_hard = 1;
        
        for (ll i = n;i <= subscribe_LuoguUid_1047598_plz;i++)
            (ans += ((Rotaeno_is_so_hard * qpow(p,i)) << 1ll) % mod) %= mod,
            cerr << ans << "|"<<Rotaeno_is_so_hard << '\n',
            (Rotaeno_is_so_hard *= i % mod * qpow(i - n + 1,mod - 2)) %= mod;
            // I forget how to get inv[]!!!
        ((ans -= Rotaeno_is_so_hard) += mod) %= mod,
        cout << ans << '\n';
        */
        dfs(1,0);
        ll ret = 0;
        // also wrong
    	for (auto qwq : ans)
//    		cerr << qwq.first << "," << qwq.second << " ",
    		(ret += qwq.second * qpow(p,qwq.first) % mod) %= mod;
//    	cerr << endl;
    	cout << ret << '\n';
    }iL int main(){
        ios::sync_with_stdio(0);
        cin.tie(0),cout.tie(0);
        # ifdef FILE
        freopen(FILE ".in","r",stdin);
        freopen(FILE ".out","w",stdout);
        # endif
        int ___ = 1;
        # ifdef MULTEST
        cin >> ___ >> ___;
        # endif
        while (___--) solve();
        return 0;
    }
}int main(){
    return GZXUEXUE::main();
}
