#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N = 5020, MOD = 1e9+7;
int c,n,p;
int a[N];
bool flagB=1;

int ff[5002][5002];

void read(){
    cin >> n >> p;
    for(int i=1;i<=n;i++){
        cin >> a[i];
        if(a[i]!=0)flagB=0;
    }
}

int qpow(int a,int x) {
    int res = 1;
    while(x){
        if( x&1 ) res = res * a % MOD;
        a = a * a % MOD;
        x >>= 1;
    }
    return res;
}

int f(int i,int j){
    if(ff[i][j])return ff[i][j];
    if(i==1&&j==1)return ff[i][j]=p;
    if(i==1) return ff[i][j]=p*(1+f(1,j-1))%MOD;
    if(j==1) return ff[i][j]=qpow(p,i);
    return ff[i][j]=(qpow(p,i)*f(i,j-1)%MOD+p*f(i-1,j)%MOD)%MOD;
}

void solve(){
    cout << f(n,n);
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T; cin >> c >> T;
    while(T--){
        read();
        solve();
    }
    return 0;
}