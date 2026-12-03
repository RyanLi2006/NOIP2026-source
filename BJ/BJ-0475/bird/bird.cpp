#include<bits/stdc++.h>
using namespace std;
#define int long long

int read(){
    int k = 0,f = 1;
    char c = getchar_unlocked();
    while(c < '0' || c > '9'){
        if(c == '-') f = -1;
        c = getchar_unlocked();
    }
    while('0' <= c && c <= '9'){
        k = k * 10 + c - '0';
        c = getchar_unlocked();
    }
    return k * f;
}

const int mod = 1e9 + 7;
const int N = 85;

int c,T,n,p,po[N * N],a[N],ans,hash,cnt;
unordered_map<int,int> mp;

void dfs(int x){
    if(cnt > 2 * n) return;
    int has = 0,sum = 0;
    for(int i = 1;i <= n;i++){
        has *= 101;
        has += a[i];
        has %= mod;
        sum += a[i];
    }
    if(!mp[has]){
        ans += po[sum];
        ans %= mod;
        mp[has] = 1;
    }
    int b[N];
    for(int i = 1;i <= n;i++) b[i] = a[i];
    cnt++;
    for(int l = 1;l <= x;l++){
        for(int r = x;r <= n;r++){
            for(int i = l;i <= r;i++) a[i] = x;
            for(int i = 1;i <= n;i++) dfs(i);
            for(int i = 1;i <= n;i++) a[i] = b[i];
        }
    }
    cnt--;
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    
    c = read(),T = read();

    while(T--){
        n = read(),p = read();
        po[0] = 1;
        for(int i = 1;i <= n * n;i++) po[i] = po[i - 1] * p % mod;
        for(int i = 1;i <= n;i++){
            a[i] = read();
        }
        ans = cnt = 0;
        mp.clear();
        dfs(1);
        cout << ans << endl;
    }

    return 0;
}