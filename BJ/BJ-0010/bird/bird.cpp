#include <iostream>
#include <set>
#include <array>
using namespace std;
const int p = 1000000007,MAXN = 5005;
int C,T,n,pw1,pw[MAXN * MAXN],a[MAXN];
namespace sub1{
    set < array <int,6> > s;
    inline void dfs(array <int,6> pos){
        if(s.find(pos) != s.end()){
            return;
        }
        s.insert(pos);
        for(int l = 1;l <= n;l++){
            for(int r = l;r <= n;r++){
                for(int x = l;x <= r;x++){
                    array <int,6> nxt = pos;
                    for(int i = l - 1;i <= r - 1;i++){
                        nxt[i] = x;
                    }
                    dfs(nxt);
                }
            }
        }
    }
    inline void solve(){
        s.clear();
        array <int,6> st;
        for(int i = 1;i <= n;i++){
            st[i - 1] = a[i];
        }
        dfs(st);
        int ans = 0;
        for(set < array <int,6> >::iterator it = s.begin();it != s.end();it++){
            int sum = 0;
            for(int i = 0;i < n;i++){
                sum += (*it)[i];
            }
            ans = (ans + pw[sum]) % p;
        }
        cout << ans << '\n';
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> C >> T;
    while(T--){
        cin >> n >> pw1;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
        }
        pw[0] = 1;
        for(int i = 1;i <= n * n;i++){
            pw[i] = 1LL * pw[i - 1] * pw1 % p;
        }
        sub1::solve();
    }
    return 0;
}
