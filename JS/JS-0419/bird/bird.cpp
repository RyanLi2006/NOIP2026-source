#include <bits/stdc++.h>// 6767676767676767
using namespace std;

const int N = 5010, MOD = 1e9 + 7;
int c, t;
int n, p;
int a[N];

int qpow(int a, int b){
    int base = a, res = 1;
    if(b == 0 || a == 1) return 1;
    while(b){
        if(b & 1) (res *= base) %= MOD;
        b >>= 1;
        (base *= base) %= MOD;
    }
    return res;
}

unordered_map<string, int> mp;
void dfs(string s){
    if(mp.count(s)) return ;
    mp[s]++;
    for(int i = 1; i <= n; i++)
        for(int l = i - 1; l >= 0; l--)
            for(int r = i - 1; r < s.size(); r++){
                string tmp = s;
                for(int k = l; k <= r; k++) tmp[k] = (char)(i + '0');
                dfs(tmp);
            }
}

int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(NULL);

    cin >> c >> t;
    while(t--){
        mp.clear();
        cin >> n >> p;
        int flag0 = 1;
        for(int i = 1; i <= n; i++) {cin >> a[i]; if(a[i] > 0) flag0 = 0;}
        
        if(n == 1){
            if(a[1] == 1) cout << (qpow(p, 1)) % MOD << "\n";
            else{
                int ans = 0;
                (ans += qpow(p, 1)) %= MOD;
                (ans += qpow(p, a[1])) %= MOD;
                cout << ans << "\n";
            }
            continue ;
        }

        int ans = 0;
        string s = "";
        for(int i = 1; i <= n; i++) s += (char)(a[i] + '0');
        dfs(s);
        for(auto st : mp){
            int sum = 0;
            for(auto c : st.first)
                sum += (int)(c - '0');
            ans += qpow(p, sum);
        }
        cout << ans << "\n";
    }
    return 0;
}
