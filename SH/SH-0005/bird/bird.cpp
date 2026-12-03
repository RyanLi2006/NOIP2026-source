#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 90;
const int mod = 1e9+7;
int n, f[N][N][N], g[N], a[N], w[N][N], pw[N], p, pw2[N][N], invp1, invp;
bool visf[N][N][N], visg[N], visw[N][N];

inline int qpow(int x,int y){
    int res = 1;
    while(y){
        if(y&1)res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}

int workg(int n);

int workf(int n,int t,int c){
    if(t > n) return 0;
    if(t < 0) return 0;
    if(n == 0){
        if(t == 0) return 1;
        else return 0;
    }
    if(visf[n][t][c]) return f[n][t][c];
    visf[n][t][c] = 1;
    f[n][t][c] = workf(n-1,t,c+1)*(pw[n+c+1]-pw[n+1])%mod*invp1%mod;
    f[n][t][c] = (f[n][t][c]+workf(n-1,t-1,0))%mod;
    for(int i = 0; i <= n; i++)
        f[n][t][c] = (f[n][t][c]+workf(i,t,c+n-i)*workg(n-i)%mod*pw2[i][n-i])%mod;
        // cout << n << " " << t << " " << c << " " << f[n][t][c] << endl;
    return f[n][t][c];
}

int workg(int n){
    if(n==0) return 1;
    if(n==1) return p;
    if(visg[n]) return g[n];
    visg[n] = 1;
    for(int i = 1; i < n; i++){
        int v = (pw[i+1]-pw[1])*invp1%mod;
        for(int t = 0; t <= n-i-1; t++){
            g[n] = (g[n]+workg(i)*workf(n-i-1,t,1)%mod*pw2[i][n-i-1-t]%mod*qpow(v,t+1))%mod;
        }
    }
    for(int t = 0; t <= n-1; t++){
        g[n] = (g[n]+workf(n-1,t,1)%mod*pw[t+1])%mod;
    }
    // cout << n << " " << g[n] << endl;
    return g[n];
}

int workw(int n,int c){
    if(n == 0) return 1;
    if(visw[n][c]) return w[n][c];
    visw[n][c] = 0;
    w[n][c] = workw(n-1,c+1)*(pw[n+c+1]-pw[n+1]+mod)%mod*invp1%mod;
    if(a[n] != n) w[n][c] = (w[n][c]+workw(n-1,0)*pw[a[n]])%mod;
    for(int k = 0; k < n; k++)
        w[n][c] = (w[n][c]+workw(k,c+n-k)*workg(n-k)%mod*pw2[k][n-k])%mod;
    // cout << n << " " << c << " " << w[n][c] << endl;
    return w[n][c];
}

int b[N], ansss;
bool hsh[1000000];

void dfs(int cnt){
    int vhsh = 0;
    for(int i = 1; i <= n; i++) vhsh = vhsh*7+b[i];
    if(hsh[vhsh]) return;

    hsh[vhsh] = 1;
    vector<int> prev;
    int anss = 1;
    for(int i = 1; i <= n; i++) anss = anss*pw[b[i]]%mod;
    ansss = (ansss+anss)%mod;
    for(int j = 1; j <= n; j++) prev.push_back(b[j]);
    for(int l = 1; l <= n; l++)
        for(int r = l; r <= n; r++){
            for(int c = l; c <= r; c++){
                for(int i = l; i <= r; i++) b[i] = c;
                    dfs(cnt+1);
                for(int i = l; i <= r; i++) b[i] = prev[i-1];
            }
        }
}

void workbf(){
    for(int i = 1; i <= n; i++) b[i] = a[i];
    dfs(1);
    cout << ansss << "\n";
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c, t;
    cin >> c >> t;
    while(t--){
        cin >> n >> p;
        invp1 = qpow(p-1,mod-2);
        invp = qpow(p,mod-2);
        pw[0] = 1;
        for(int j = 0; j <= n; j++) pw2[0][j] = 1;
        for(int i = 1; i <= n+1; i++){
            pw[i] = pw[i-1]*p%mod;
            pw2[i][0] = 1;
            for(int j = 1; j <= n+1; j++) pw2[i][j] = pw2[i][j-1]*pw[i]%mod;
        }
        for(int i = 1; i <= n; i++) cin >> a[i];

        if(c <= 2){
            workbf();
            ansss = 0;
            continue;
        }

        cout << workw(n,0) << "\n";
        memset(visw,0,sizeof(visw));
        memset(visf,0,sizeof(visf));
        memset(visg,0,sizeof(visg));
        memset(pw,0,sizeof(pw));
        memset(pw2,0,sizeof(pw2));
        memset(w,0,sizeof(w));
        memset(f,0,sizeof(f));
        memset(g,0,sizeof(g));
    }
}