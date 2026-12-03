#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN = 5005;
const int MAXX = 120000;
const int MOD = 1e9 + 7;

int c, t, n;
ll p;
int a[MAXN], tot = 0;
string num[MAXX];

void add(int id, string s){
    if (id == n){
        num[++tot] = s;
        return ;
    }
    for (int i = 0; i <= n; i++){
        char op = '0' + i;
        s += op;
        add(id + 1, s);
    }
}

void dfs(int x, int lt, int rr){
    for (int i = 1; i < lt; i++){

    }
    for (int i = lt; i <= rr; i++){

    }
    for (int i = 1; i <= n; i++){
        for (int l = 1; l <= i; l++){
            for (int r = i; r <= n; r++){
                dfs(i, l, r);
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    
    cin >> c >> t;
    while (t--){
        int n, p;
        cin >> n >> p;
        for (int i = 1; i <= n; i++){
            cin >> a[i];
        }
        add(0, "");
        // dfs();
        cout << t * n * p % MOD << '\n';
    }

    return 0;
}