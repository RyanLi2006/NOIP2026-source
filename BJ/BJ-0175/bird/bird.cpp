#include <bits/stdc++.h>
using namespace std;
#define int long long

const int NR = 5e3 + 5, mod = 1e9 + 7;
int n, p, c;
int a[NR];
int dp[NR][NR];
int g[NR], pw[NR];
int ans;

int ksm(int a, int b)
{
    int res=  1;
    while(b){
        if(b&1) res = res*a%mod;
        a = a*a%mod;
        b >>= 1;
    }
    return res;
}

int f[117655];
int cnt = 0;

int calc(int x)
{
    int res = 1;
    while(x){
        res = res*ksm(p, x%(n+1))%mod;
        x /= (n+1);
    }
    return res;
}

void output(int x)
{
    cout << x << ' ';
    cnt = 0;
    while(x){
        cout << x%(n+1);
        x /= (n+1);
    }
    cout << '\n';
}

void dfs(int s){
    //cout << s << endl;
    //if(++cnt > 100) return ;
    if(f[s]) return ;
    //output(s);
    f[s] = 1;
    ans += calc(s);
    ans %= mod;
    for(int L = 1; L <= n; L ++){
        for(int R = L; R <= n; R ++){
            int r = n-L+1, l = n-R+1;
            for(int x = L; x <= R; x ++){
                int t = s;
                int C = t % pw[l-1]; t /= pw[r];
                int A = t;
                int B = 0;
                for(int i = 1; i <= r-l+1; i ++) B = B*(n+1)+x;
                int tmp = A*pw[r] + B*pw[l-1] + C;
                /**
                if(tmp == 7){
                    cout << "QwQ " << s << ' ' << l << ' ' << r << ' ' << x << endl;
                    output(A*pw[r]); output(B*pw[l-1]); output(C);
                    cout << "------------\n";
                }
                **/
                dfs(A*pw[r] + B*pw[l-1] + C);
            }
        }
    }
}

void brute()
{
    for(int i = 0; i <= 117650; i ++) f[i] = 0;
    pw[0] = 1;
    for(int i = 1; i <= n; i ++) pw[i] = pw[i-1]*(n+1);
    int st = 0;
    for(int i = 1; i <= n; i ++) st = st*(n+1) + a[i];
    ans = 0;
    dfs(st);
    cout << ans << '\n';
}

void specialA()
{
    for(int j = 1; j <= n; j ++) dp[n][j] = ksm(p, j);
    fill(g, g+n+2, 0);
    for(int i = n-1; i >= 1; i --){
        for(int j = n; j >= 1; j --){
            g[j] = g[j+1] + dp[i+1][j];
            g[j] %= mod;
        }
        for(int j = 1; j <= n; j ++){
            dp[i][j] = ksm(p, j)*g[n]%mod;
        }
    }
    int ans = 0 ;
    for(int i = 1; i <=n ; i ++){
        ans = (ans+dp[1][i])%mod;
    }
    cout << ans << '\n';
}

void specialB()
{
    for(int j = 0; j <= n; j ++) dp[n][j] = ksm(p, j);
    fill(g, g+n+2, 0);
    for(int i = n-1; i >= 1; i --){
        for(int j = 0; j <= n; j ++){
            dp[i][j] = ksm(p, j)*g[j]%mod;
        }
        for(int j = n; j >= 1; j --){
            g[j] = g[j+1] + dp[i][j];
            g[j] %= mod;
        }
    }
    int ans = 0 ;
    for(int i = 1; i <=n ; i ++){
        ans = (ans+dp[1][i])%mod;
    }
    cout << ans << '\n';

}

void solve()
{
    cin >> n >> p;
    for(int i = 1; i <= n; i ++){
        cin >> a[i];
    }
    if(c <= 2) brute();
    if(c == 3) specialA();
    if(c==4||c==5||c==10||c==12||c==13||c==20||c==21) specialB();
}

signed main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int T;
    cin >> c >> T;
    while(T --){
        solve();
    }
    return 0;
}
/**

0 1
2 2
1 2


**/
