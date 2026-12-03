#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 7 , mod = 1e9 + 7;
int n , m , a[N] , c[N] , d[N] , cnt , ans[N][N] , sum;
bool b[N];
vector <int> e[N];
int qpow(int x , int y){
    int ret = 1;
    while (y){
        if (y & 1) ret = ret * x % mod;
        y >>= 1 , x = x * x % mod;
    }
    return ret;
}
bool check(int l , int r){
    memset(c , 0 , sizeof c);
    vector <int> v;
    for (int i = l;i <= r;i++){
        e[i].clear();
        if (a[i] == d[i]){
            v.push_back(i);
            continue;
        }
        if (!a[i]) return 0;
        int x = min(i , a[i]) , y = max(i , a[i]);
        for (int j = x;j <= y;j++){
            if (i != j) e[i].push_back(j) , ++c[j];
        }
    }
    for (int t = 1;t <= v.size();t++){
        for (int i : v){
            if (c[i]){
                if (!a[i]) return 0;
                int x = min(i , a[i]) , y = max(i , a[i]);
                for (int j = x;j <= y;j++){
                    if (i != j) e[i].push_back(j) , ++c[j];
                }
            }
        }
    }
    queue <int> q;
    for (int i = l;i <= r;i++){
        if (!c[i]) q.push(i);
    }
    int num = 0;
    while (!q.empty()){
        int x = q.front();
        ++num;
        q.pop();
        for (int y : e[x]){
            --c[y];
            if (!c[y]) q.push(y);
        }
    }
    return num == r - l + 1;
}
void dfs(int x , int l , int r){
    if (x == r + 1){
        if (check(l , r)){
            int sum = 0;
            for (int i = l;i <= r;i++) sum += a[i];
            (cnt += qpow(m , sum)) %= mod;
        }
        return;
    }
    for (int i = 0;i <= n;i++){
        a[x] = i;
        dfs(x + 1 , l , r);
    }
}
signed main(){
    freopen("bird.in" , "r" , stdin);
    freopen("bird.out" , "w" , stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int caseid , cases;
    cin >> caseid >> cases;
    while (cases--){
        cin >> n >> m;
        for (int i = 1;i <= n;i++) cin >> d[i];
        dfs(1 , 1 , n);
        cout << cnt << '\n';
        cnt = 0;
    }
    return 0;
}