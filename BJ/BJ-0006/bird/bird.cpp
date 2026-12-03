#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
int n,p,a[5005],b[5005],b2[5005];
long long p2[5005],ans;
int tmp = 1e9 + 7,tmp2 = 998244353;
map<long long,int> mp;
inline void check(){
    for(int i = 1;i <= n;i++){
        if(b[i] < i && b[i] != 0){
            for(int j = b[i];j < i;j++){
                if(b[j] != 0 && b[j] >= i){
                    return;
                }
            }
        }
        if(b[i] == 0){
            for(int j = 1;j <= n;j++){
                if(b[j] && ((j < i && b[j] >= i) || (j > i && b[j] <= i))){
                    return;
                }
            }
        }
    }
    for(int i = 1;i <= n;i++){
        if(!b[i]){
            b2[i] = a[i];
        }else{
            b2[i] = b[i];
        }
    }
    int ha = 0,ha2 = 0;
    for(int i = 1;i <= n;i++){
        ha = (1ll * ha * 314159 + b2[i]) % tmp;
        ha2 = (1ll * ha2 * 1145141 + b2[i]) % tmp2;
    }
    if(mp.count(ha * (1ll << 32) + ha2)){
        return;
    }
    mp[ha * (1ll << 32) + ha2] = 1;
    long long anss = 1;
    for(int i = 1;i <= n;i++){
        //cout << b2[i] << " ";
        anss = anss * p2[b2[i]] % mod;
    }
    //cout << '\n';
    ans += anss;
    ans %= mod;
}
inline void dfs(int x){
    if(x > n){
        check();
        return;
    }
    int lim = 1;
    for(int i = 1;i < x;i++){
        if(b[i] >= x){
            lim = max(lim,i + 1);
        }
    }
    b[x] = 0;
    dfs(x + 1);
    for(int i = lim;i <= n;i++){
        b[x] = i;
        dfs(x + 1);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int t;
    cin >> t;
    cin >> t;
    while(t--){
        cin >> n >> p;
        mp.clear();
        ans = 0;
        p2[0] = 1;
        int flag = 1;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
            flag &= (a[i] == 0);
            p2[i] = p2[i - 1] * 1ll * p % mod;
        }
        if(flag){
            //solve();
            //continue;
        }
        dfs(1);
        cout << ans << '\n';
    }
    return 0;
}
