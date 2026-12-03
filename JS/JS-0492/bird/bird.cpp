#define MAXN 82
#define MOD 1000000007
#include <iostream>
#include <cstring>
using namespace std;

int c, T, n, q;
long long ans;
int a[MAXN];
int p[MAXN], tmp[MAXN];
int e[MAXN][10002];
int pos;
bool check(){
    if(pos == 0){
        ++ pos;
        for(int i = 1; i <= n; ++ i){
            e[pos][i] = p[i];
        }
        return true;
    }
    bool can = true;
    for(int i = 1; i <= pos; ++ i){
        bool sm = true;
        for(int j = 1; j <= n; ++ j){
            if(p[j] != e[i][j]){
                sm = false;
                break;
            }
        }
        if(sm){
            can = false;
            break;
        }
    }
    if(can){
        ++ pos;
        for(int i = 1; i <= n; ++ i){
            e[pos][i] = p[i];
        }
        return true;
    }else{
        return false;
    }
}

long long sum(){
    long long s = 0;
    long long res = 1;
    for(int i = 1; i <= n; ++ i){
        s += p[i];
    }
    for(int i = 1; i <= s; ++ i){
        res *= 1ll*q;
        res = res % MOD;
    }
    return res;
}

void dfs(int cnt, int step){
    if(step > cnt){
        if(check()){
            ans += sum() % MOD;
        }
        return;
    }
    for(int l = 1; l <= n; ++ l){
        for(int r = l; r <= n; ++ r){
            for(int i = l; i <= r; ++ i){
                for(int k = l; k <= r; ++ k){
                    tmp[k] = p[k];
                    p[k] = i;
                }
                dfs(cnt, step + 1);
                for(int k = l; k <= r; ++ k){
                    p[k] = tmp[k];
                }
            }

        }
    }
    return;
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> T;
    for(int t = 1; t <= T; ++ t){
        pos = 0;
        ans = 0;
        memset(e, 0, sizeof(e));
        memset(p, 0, sizeof(p));
        cin >> n >> q;
        for(int i = 1; i <= n; ++ i){
            cin >> a[i];
        }
        for(int i = 0; i <= n; ++ i){
            memcpy(p, a, sizeof(a));
            dfs(i, 1);
        }
        cout << ans << endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
