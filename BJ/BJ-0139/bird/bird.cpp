#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N = 50005;
constexpr int MOD = 1000000007;
int c, t;
int n, p, a[N], b[N], ans;
int tmp[N];
set<vector<int>> st;

int pw(int b, int base){
    int rtn = 1;
    while(b){
        if(b & 1)
            rtn = rtn * base % MOD;
        base = base * base % MOD;
        b >>= 1;
    }
    return rtn;
}

void solve(const int &x){
    int l = x+1;
    for(; l >= 1; l --)
        if(b[l-1])
            break;
    if(l < 1) l = 1;
    for(int i = l; i <= n; i ++)
        tmp[i] = b[i];
    for(int S = 0; S < (1 << (n - l + 1)); S ++){
        for(int i = l; i <= n; i ++)
            if(S & (1 << (i - l)))
                b[i] = x;
        if(x < n){
            solve(x+1);
        }else{
            set<int> s;
            for(int i = 1; i <= n; i ++)
                if(b[i])
                    s.insert(b[i]);
            bool q = false;
            for(auto x: s){
                if(b[x] == 0){
                    q = true;
                    break;
                }
            }
            if(q)
                continue;
            vector<int> lst;
            for(int i = 1; i <= n; i ++)
                lst.emplace_back(b[i]? b[i]: a[i]);
            st.insert(lst);
        }
        for(int i = l; i <= n; i ++)
            b[i] = tmp[i];
    }
}
bool vis[N];
signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin >> c >> t;
    while(t--){
        cin >> n >> p;
        ans = 0;
        for(int i = 1; i <= n; i ++){
            tmp[i] = b[i] = 0;
            cin >> a[i];
        }
        st.clear();
        solve(1);
        for(auto lst: st){
            int sm = 0;
            for(auto x: lst){
                //cout << x << ' ';
                sm += x;
            }
            //cout << endl;
            ans = (ans + pw(sm, p)) % MOD;
        }
        cout << ans <<endl;
    }
    return 0;
}
