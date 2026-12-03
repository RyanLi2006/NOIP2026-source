
#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5010;
int n;
int a[N];
int c;
int mod = 1e9+7;
int sum = 0;
int p;
map <string, int> vis;

int qmi(int x, int k){
    int p = x;
    int ans = 1;
    while(k){
        if (k & 1){
            ans *= p;
            ans %= mod;
        }
        p *= p;
        p %= mod;
        k >>= 1;
    }
    return ans;
}

bool checkB(){
    if (c == 4 || c == 5 || c == 10 || c == 12 || c == 13 || c == 20 || c == 21) return 1;
    return 0;
}

void dfs(string s){
    //cout << s << '\n';
    if (vis[s]) return;
    vis[s] = 1;
    string s_copy = s;
    for (int i = 0; i < n; i++){
        int num = s[i]-'0';
        sum += num;
        sum %= mod;
    }
    for (int i = 1; i <= n; i++){
        for (int l = 1; l <= i; l++){
            s = s_copy;
            for (int k = l; k < i; k++){
                s[k-1] = i-'0';
            }
            for (int r = i; r <= n; r++){
                s[r] = i-'0';
                dfs(s);
            }
        }
    }
}

int solve(){
    string s = "";
    for (int i = 1; i <= n; i++){
        s += a[i]-'0';
    }
    dfs(s);
    return qmi(p, sum);
}

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int _;
    cin >> c >> _;
    while(_--){
        memset(a, 0, sizeof a);
        sum = 0;
        cin >> n >> p;
        for (int i = 1; i <= n; i++){
            cin >> a[i];
        }
        cout << solve() << '\n';
    }


    return 0;
}
