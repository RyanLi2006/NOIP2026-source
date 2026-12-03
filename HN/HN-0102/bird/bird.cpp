#include<bits/stdc++.h>

#define ll long long
#define gc getchar_unlocked
#define pc putchar_unlocked

ll read(){
  ll x = 0; int b = 1, c = gc();
  while(!isdigit(c)){if(c == '-') b = -1; c = gc();}
  while(isdigit(c)) x = 10 * x + (c ^ 48), c = gc();
  return x * b;
}

void write(ll x){
    if(x < 0) pc('-'), x = -x;
    char tmp[24]; int top = 0;
    do{tmp[++top] = x % 10 + '0', x /= 10;}while(x);
    while(top) pc(tmp[top--]);
}

using namespace std;

const int MAXN = 5e5 + 5;
const int MOD = 1e9 + 7;

int n, p;
int a[MAXN], b[MAXN], c[MAXN];

int qpow(int x, ll y){
    int ret = 1;
    while(y){
        if(y & 1) ret = 1ll * ret * x % MOD;
        x = 1ll * x * x % MOD, y >>= 1;
    }
    return ret;
}


vector<vector<int> > arr;
void dfs(int i){
    if(i > n){
        vector<int> tmp;
        for(int j = 1; j <= n; j++) tmp.push_back(b[j]);
        arr.push_back(tmp);
        return ;
    }
    int c[10];
    for(int j = 1; j <= n; j++) c[j] = b[j];
    for(int l = 1; l <= i; l++){
        for(int r = i - 1; r <= n; r++){
            for(int j = 1; j <= n; j++){
                b[j] = c[j];
            }
            for(int j = l; j <= r; j++){
                b[j] = i;
            }
            dfs(i + 1);
        }
    }
}

void Solve(){
    n = read(), p = read();
    for(int i = 1; i <= n; i++){
        a[i] = read();
    }
    arr.clear();
    dfs(1);
    for(int t = 1; t <= 1; t++){
        for(int j = 1; j <= n; j++){
            b[j] = a[j];
        }
        for(int i = 1; i <= n; i++){
            for(int l = 1; l <= i; l++){
                for(int r = i - 1; r <= n; r++){
                    for(int j = 1; j <= n; j++) c[j] = b[j];
                    for(int j = l; j <= r; j++){
                        b[j] = i;
                    }
                    vector<int> tmp;
                    for(int j = 1; j <= n; j++) tmp.push_back(b[j]);
                    arr.push_back(tmp);
                    for(int j = 1; j <= n; j++) b[j] = c[j];
                }
            }
        }
    }
    vector<int> tmp;
    for(int i = 1; i <= n; i++) tmp.push_back(a[i]);
    arr.push_back(tmp);
    sort(arr.begin(), arr.end());
    arr.erase(unique(arr.begin(), arr.end()), arr.end());
    ll ans = 0;
    for(auto v : arr){
        ``  
        ll cnt = 0;
        for(int i : v) cnt += i;
        (ans += qpow(p, cnt)) %= MOD;
    }
    write(ans), pc('\n');
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c = read(), t = read();
    while(t--){
        Solve();
    }

    return 0;
}