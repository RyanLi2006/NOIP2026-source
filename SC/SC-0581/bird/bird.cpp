#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 10;
const int mod = 1e9 + 7;
int c,t,n,p,ans,a[N],b[N],goal[N],l[N],r[N];
inline int read(){
    int x = 0,f = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = (x << 1) + (x << 3) + (c ^ 48);
        c = getchar();
    }
    return x * f;
}
int power(int a,int b){
    int r = 1;
    while(b){
        if(b & 1) r = r * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return r;
}
void dfs(int x){
    if(x > n){
        for(int i = 1;i <= n;i++) l[i] = r[i] = 0;
        for(int i = 1;i <= n;i++)
            if(a[i] != goal[i]) r[goal[i]] = i;
        for(int i = n;i >= 1;i--)
            if(a[i] != goal[i]) l[goal[i]] = i;
        for(int i = 1;i <= n;i++)
            for(int j = i + 1;j <= n;j++){
                if(!l[i] || !l[j]) continue;
                if(l[i] < l[j] && r[i] < r[j] && r[i] > l[j] || l[j] < l[j] && r[j] < r[i] && r[j] > l[i]) return;
            }
        for(int i = 1;i <= n;i++){
            if(!l[i]) continue;
            l[i] = min(l[i],i),r[i] = max(r[i],i);
        }
        for(int i = 1;i <= n;i++) cout << goal[i] << " ";
        cout << "\n";
        for(int i = 1;i <= n;i++) cout << l[i] << " " << r[i] << "\n";
        for(int i = 1;i <= n;i++) b[i] = 0;
        for(int i = 1;i <= n;i++)
            for(int j = l[i];j <= r[i];j++)
                if(!b[j] || r[b[j]] > r[i]) b[j] = i;
        for(int i = 1;i <= n;i++)
            if(!b[i]) b[i] = a[i];
        for(int i = 1;i <= n;i++)
            if(goal[i] != b[i]) return;
        int sum = 0;
        for(int i = 1;i <= n;i++) sum += b[i];
        ans = (ans + power(p,sum)) % mod;
        cout << "YES\n";
        return;
    }
    for(int i = 0;i <= n;i++){
        if(!i && a[x]) continue;
        goal[x] = i,dfs(x + 1);
    }
}
void solve(){
    n = read(),p = read();
    for(int i = 1;i <= n;i++) a[i] = read();
    ans = 0,dfs(1);
    cout << ans << "\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    c = read(),t = read();
    while(t--) solve();
    return 0;
}
