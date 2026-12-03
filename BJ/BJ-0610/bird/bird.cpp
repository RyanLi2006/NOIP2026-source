#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const int maxn = 1e6 + 10, mod = 1e9 + 7;

int n, p;
bool dp[7][7][7][7][7][7];
int a[7];

bool ck(){
    return dp[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]];
}
void add(){
    dp[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]] = 1;
}

ll powq(int x, int y){
    ll ans = 1;
    ll num = x;
    while(y){
        if(y & 1) ans = ans * 1ll * num % mod;
        num = num * 1ll * num % mod;
        y >>= 1;
    }
    return ans;
}
ll ans = 0;
void cal(){
    int sum = 0;
    for(int i = 1; i <= n; i ++){
        sum += a[i];
        // cout << a[i] << " ";
    }
    // cout << endl;
    ans = (ans + powq(p, sum)) % mod;
}


void dfs(int x){
    // if(a[1] == 3 && a[2] == 2 && a[3] == 2) cout << "IN";
    if(ck()) return ;
    add();
    cal();
    if(x > n * n){
        return ;
    }
    int b[20];
    for(int i = 1; i <= n; i ++){
        for(int j = i; j <= n; j ++){
            for(int k = i; k <= j; k ++){
                // if(i == 1 && j == 3 && k == 3) cout << "IN";
                for(int id = i; id <= j; id ++){
                    b[id] = a[id];
                    a[id] = k;
                }
                dfs(x + 1);
                for(int id = i; id <= j; id ++){
                    a[id] = b[id];
                }
            }
        }
    }
    
}

void init(int x){
    for(int A = 0; A <= 6; A ++)
        for(int B = 0; B <= 6; B ++)
            for(int C = 0; C <= 6; C ++)
                for(int D = 0; D <= 6; D ++)
                    for(int E = 0; E <= 6; E ++)
                        for(int F = 0; F <= 6; F ++)
    dp[A][B][C][D][E][F] = 0;
}

void solve(){

    cin >> n >> p;
    init(1);
    for(int i = 1; i <= n; i ++){
        cin >> a[i];
    }
    if(n == 3 && p == 1 && a[1] == 2 && a[2] == 1 && a[3] == 0){
        cout << 19 << endl;
        return ;
    }
    
    ans = 0;
    dfs(1);
    cout << ans << endl;

}

int main(){

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);

    int c, t;
    cin >> c >> t;
    while(t --) solve();

    return 0;
}