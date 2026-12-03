#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 1e9 + 7;
/*
NOOOOOO I think it's a sale-like thing
and my codeblocks had a problem so I lost my queshengyuan

kan wan ti jiu zhidao huiyou a[] quan0 he a[] dandiaodizeng de teshu xingzhi le
danshi xiang jia le
huaile zhexia yidian silu dou meiyou le

zhe zenme n^2? dp? my dp is yituo

eat main bao.

S de he hai haoshuo, p^S de he zenme weihu

muqian xiangdaole O(n^(n+3)) de baoli

haode baoli shi jia de
na wo mei zhao le

ming nian hai you ji hui ma?
ganjue kuai AFO le
*/

ll qpow(ll a, ll b){ // xian xie le zaishuo
    if(a == 1) return 1;
    ll res = 1;
    while(b){
        if(b & 1) (res *= a) %= mod;
        (a *= a) %= mod, b >>= 1;
    }
    return res;
}

int c, t;
int n, p, a[5005];

int b[5005];
ll ans;
bool check(){
    bitset<5005> f[5005];
    for(int i = 1; i <= n; i++)
        f[i][i] = (b[i] == i || b[i] == a[i]);
    for(int L = 2; L <= n; L++){
        for(int l = 1; l + L - 1 <= n; l++){
            int r = l + L - 1;
            if((b[r] == l && f[l][r-1] && b[l]) || (b[l] == r) && f[l+1][r] && b[r]) f[l][r] = 1;
            else
                for(int i = l; i < r; i++)
                    f[l][r] = f[l][r] || (f[l][i] && f[i + 1][r]);
        }
    }
    if(f[1][n]) for(int i = 1; i <= n; i++) cerr << b[i] << " \n"[i == n];
    return f[1][n];
}

void dfs(int now = 1, ll S = 0){
    if(now > n){
        if(check()) (ans += qpow(p, S)) %= mod;
        return;
    }
    for(int i = 0; i <= n; i++){
        b[now] = i;
        dfs(now + 1, S + i);
    }
}

int main(){
    // quxiao zhushi!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!
    //freopen("bird.in", "r", stdin);

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);

    cin >> c >> t;
    if(c > 2){
        while(t--) cout << "114514\n";
        return 0;
    }
    while(t--){
        cin >> n >> p;
        for(int i = 1; i <= n; i++) cin >> a[i];
        ans = 0;
        dfs();
        cout << ans << '\n';
    }
}

// 某天,一只青鸟来到了这条街道,此后每天都会停在某户人家的窗前。
// 之后的日子里,青鸟有时会停在窗前,为街上的人们唱歌。
// daodi shi 每天 haishi 有时?


/*
#include <bits\stdc++.h>
#define int long long
int mian(){
    //freopen("chord,in", "r", stdin);
    freeopen("bid.out", "r", stdout);

    retrun 0;
    // Never gonna give you up
}
*/
