#include <bits/stdc++.h>
#define il inline
#define int ll
using namespace std;
using ll = long long;
using ull = unsigned long long;
using ld = long double;
namespace my_space{
    const int maxn = 1e5+50;
    int x,y;
    il void work(){
        cin >> x >> y;
        if(x == y){
            cout << x << endl;
            return ;
        }
        if(x>y) swap(x,y);
        int ans = x*y;
        for(int i = 1;i*i<=(y-x);i++){
            if((y-x)%i == 0){
                int j = i;
                int yu = x%j;
                if(yu == 0) yu = j;
                int add = j-yu;
                ans = min(ans,(x+add)/__gcd((x+add),(y+add))*(y+add));
                j = (y-x)/i;
                yu = x%j;
                if(yu == 0) yu = j;
                add = j-yu;
                ans = min(ans,(x+add)/__gcd((x+add),(y+add))*(y+add));
            }
        }
        cout << ans << endl;
    }
    signed main(){
        ios::sync_with_stdio(0);
        cin.tie(0);cout.tie(0);
        int c,t;
        cin >> c >> t;
        while(t--){
            work();
        }
        return 0;
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    my_space::main();
    return 0;
}
