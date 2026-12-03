#include <bits/stdc++.h>
using namespace std;
const int N = 5e3 + 1,P = 1e9 + 7;
typedef long long ll;
inline int mul(int a,int b){return 1ll*a*b%P;}
inline int qpow(int a,int b){
    int res = 1;
    while(b){
        if(b&1)res=mul(res,a);
        a=mul(a,a);
        b>>=1;
    }
    return res;
}
int c,T;
int n,p,a[N];
namespace BF{
    int b[N];
    int cnt[N];
    bitset<10000000> use;
    long long hsh(){
        ll x = 0;
        for(int i = 1; i <= n ; ++ i){
            x = 10*x + b[i];
        }
        return x;
    }
    int ans = 0;
    void dfs(int u){
        int q = hsh();
        if(use[q])return;
        use[q] = 1;
        int sum = 0;
        for(int i = 1; i <= n ; ++ i)sum += b[i];
        cnt[sum]++;
        ans = (ans + qpow(p,sum)) % P;
        int tmp[8];
        for(int i = 1; i <= n ; ++ i)tmp[i] = b[i];
        for(int i = 1; i <= n ; ++ i){
            for(int j = i; j <= n ; ++ j){
                for(int x = i ; x <= j ; ++ x){
                    for(int q = i ; q <= j ; ++ q)b[q] = x;
                    dfs(u+1);
                    for(int q = i ; q <= j ; ++ q)b[q] = tmp[q];
                }
            }
        }
    }
    void work(){
        use.reset();
        ans = 0;
        for(int i = 1; i <= n ; ++ i)b[i] = a[i];
        dfs(0);
        cout << ans << "\n";
        // for(int i = 1; i <= n*n ; ++ i){
        //     cout << cnt[i] << " ";
        // }
        // cout << "\n";
    }
}
namespace TST{
    int f[200][200];
    void work(){
        memset(f,0,sizeof f);
        for(int i = 1; i <= n ; ++ i)f[i][i] = 1;
        for(int len = 2 ; len <= n ; ++ len){
            for(int i = 1; i <= n - len + 1; ++ i){
                int j = i + len - 1;
                for(int u = i ; u <= j ; ++ u){
                    for(int v = u ; v <= j ; ++ v){
                        f[i][j] = (f[i][j] + mul(v-u+1,mul(u==i?1:f[i][u-1],v==j?1:f[v+1][j]))) % P;
                    }
                }
            }
        }
        cout << f[1][n] << "\n";
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    cin >> c >> T;
    while(T--){
        cin >> n >> p;
        for(int i = 1; i <= n ; ++ i)cin >> a[i];
        if(n <= 6){
            BF::work();
            continue;
        }else TST::work();
    }
    return 0;
}