# include <algorithm>
# include <iostream>
# define iL inline
# define ll long long
# define MULTEST
# define FILE "brave"
using namespace std;
namespace GZXUEXUE{
	const int N = 5e5 + 5;
	int n; ll a[N],x[N];
    iL void solve(){
    	int q;
        cin >> n >> q;
        for (int i = 1;i <= n;i++) cin >> a[i];
        for (int i = 1;i <= n;i++) cin >> x[i];
        while (q--){
        	ll atk,pos,tim;
        	cin >> atk >> pos >> tim;
        	int r = lower_bound(x + 1,x + 1 + n,pos) - x,l = r - 1,dir = 1;
        	ll cur = 0;
        	// freopen)
        	// feropen
        	int subscribe_LuoguUid_1047598_plz = 2;
        	while (1){
        		int hit = (dir == 1 ? r : l);
//        		cerr << hit << " ";
        		if (hit < 1 || hit > n || subscribe_LuoguUid_1047598_plz <= 0) break;
        		cur += abs(pos - x[hit]);
        		if (cur > tim) break;
        		pos = x[hit];
        		if (atk >= a[hit])
					(dir == 1 ? ++r : --l),atk += a[hit],subscribe_LuoguUid_1047598_plz = 2;
				else dir = -dir,subscribe_LuoguUid_1047598_plz--;
			}cout << atk << ' ';
//			cerr << endl;
		}cout << '\n';
//		cerr << endl;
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
